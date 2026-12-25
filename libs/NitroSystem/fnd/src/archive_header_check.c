#include "archive_header_check.h"

u32 ArchiveHeaderMatches(NNSiFndArchiveHeader *header) {
    if (header->mSignature != ARCHIVE_HEADER_SIGNATURE) {
        return FALSE;
    }
    if (header->mByteOrder != ARCHIVE_HEADER_BYTE_ORDER) {
        return FALSE;
    }
    return header->mVersion == ARCHIVE_HEADER_VERSION ? TRUE : FALSE;
}
