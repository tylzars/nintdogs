#include "code_0205e884.h"
#include "code_0205e954.h"

void ConvertNewlinesNop(u8 *buffer, u32 *remaining);

int FileFlushBuffer(FILE *stream, u32 *writtenOut) {
    int pending;
    int result;

    pending = stream->mBufferNext - stream->mBuffer;
    if (pending != 0) {
        stream->mBufferRemaining = pending;
        if (stream->mNoNewlineConversion == 0) {
            ConvertNewlinesNop(stream->mBuffer, &stream->mBufferRemaining);
        }
        result = stream->mWriteFunc(stream->mWriteFuncFirstArg, stream->mBuffer, &stream->mBufferRemaining,
                                    stream->mWriteFuncLastArg);
        if (writtenOut != 0) {
            *writtenOut = stream->mBufferRemaining;
        }
        if (result != 0) {
            return result;
        }
        stream->mPosition += stream->mBufferRemaining;
    }
    FileResetBuffer(stream);
    return 0;
}
