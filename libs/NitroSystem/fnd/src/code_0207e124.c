#include "code_0207e124.h"

void func_02087670(FSArchive *a0);
u32 func_02087530(FSArchive *a0);

u32 ArchiveUnload(FSArchive *archive) {
    if (func_02087530(archive) == 0) {
        return 0;
    }
    func_02087670(archive);
    return 1;
}
