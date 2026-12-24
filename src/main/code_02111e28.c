#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_02077aa8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_021112e8.h"
#include "main/code_0211194c.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

void func_02111e28(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924(a0, 0x3a);
    a0->mEnterStateCallback = (s32(*)()) func_02111c54;
    a0->mUpdateStateCallback = (s32(*)()) func_0211194c;
    a0->mRemoveCallback = (s32(*)()) func_02111da8;
    a0->mWork = func_020038a8((s32 *) a1, 4);
    v1 = a0->mWork;
    v1->mUnk_00 = func_0211a1e4(0x19);
    func_0211a140(0x19, a0);
    a0->mStatus.mReactionOverride = 2;
}
