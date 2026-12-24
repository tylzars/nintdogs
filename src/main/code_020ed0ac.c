#include "main/code_020ed0ac.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "screen_data_unpack.h"
#include "registers.h"

void *func_020ed0ac(s32 a0) {
    void *v1;

    v1 = (u8 *) L"mmmmmmmmmm";
    switch (a0) {
        default:
        case 0x30001:
        case 0x30007:
        case 0x3000a:
        case 0x3000c:
        case 0x30014:
            break;
        case 0x30000:
            v1 = (u8 *) L"mmmmmmmmmm";
            break;
        case 0x30002:
            v1 = (u8 *) L"mmmmmmm";
            break;
        case 0x30003:
            v1 = (u8 *) L"mmmmmm";
            break;
        case 0x30004:
            v1 = (u8 *) L"mmmmmmmmmmmmmmm";
            break;
        case 0x30005:
            v1 = (u8 *) L"mmmm";
            break;
        case 0x30006:
            v1 = (u8 *) L"mmmmmmmmmm";
            break;
        case 0x30008:
            v1 = (u8 *) L"444";
            break;
        case 0x30009:
            v1 = (u8 *) L"44";
            break;
        case 0x3000b:
            v1 = (u8 *) L"44";
            break;
        case 0x3000d:
            v1 = (u8 *) L"mmmmmmmmmm";
            break;
        case 0x3000e:
            v1 = (u8 *) L"mmmmmmmm";
            break;
        case 0x3000f:
            v1 = (u8 *) L"mmmmmmmmm";
            break;
        case 0x30010:
            v1 = (u8 *) L"44:44";
            break;
        case 0x30011:
            v1 = (u8 *) L"mm";
            break;
        case 0x30012:
            v1 = (u8 *) L"444444444";
            break;
        case 0x30013:
            v1 = (u8 *) L"44";
            break;
        case 0x30015:
            v1 = (u8 *) L"mmmmmm";
            break;
    }
    return v1;
}
