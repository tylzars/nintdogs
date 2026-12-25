#include "main/code_020ed0ac.h"

u16 *GetTextInsertPlaceholder(s32 code, s32 variant) {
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
