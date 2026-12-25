#include "file_reset_buffer.h"

void FileResetBuffer(FILE *stream) {
    stream->mBufferNext = stream->mBuffer;
    stream->mBufferRemaining = stream->mBufferSize;
    stream->mBufferRemaining -= (stream->mPosition & stream->mPositionMask);
    stream->mBufferStartPosition = stream->mPosition;
}
