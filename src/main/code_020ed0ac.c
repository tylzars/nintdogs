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

u16 *GetTextInsertPlaceholder(s32 code, s32 a1) {
    void *text;

    text = L"mmmmmmmmmm";
    switch (code) {
        default:
        case 0x30001:
        case 0x30007:
        case 0x3000a:
        case 0x3000c:
        case 0x30014:
            break;
        case 0x30000:
            text = L"mmmmmmmmmm";
            break;
        case 0x30002:
            text = L"mmmmmmm";
            break;
        case 0x30003:
            text = L"mmmmmm";
            break;
        case 0x30004:
            text = L"mmmmmmmmmmmmmmm";
            break;
        case 0x30005:
            text = L"mmmm";
            break;
        case 0x30006:
            text = L"mmmmmmmmmm";
            break;
        case 0x30008:
            text = L"444";
            break;
        case 0x30009:
            text = L"44";
            break;
        case 0x3000b:
            text = L"44";
            break;
        case 0x3000d:
            text = L"mmmmmmmmmm";
            break;
        case 0x3000e:
            text = L"mmmmmmmm";
            break;
        case 0x3000f:
            text = L"mmmmmmmmm";
            break;
        case 0x30010:
            text = L"44:44";
            break;
        case 0x30011:
            text = L"mm";
            break;
        case 0x30012:
            text = L"444444444";
            break;
        case 0x30013:
            text = L"44";
            break;
        case 0x30015:
            text = L"mmmmmm";
            break;
    }
    return text;
}
