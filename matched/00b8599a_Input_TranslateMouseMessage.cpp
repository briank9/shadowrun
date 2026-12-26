// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Turns a mouse message of Windows into the message of the menus (move, press, release, double click, wheel) with button and key marks.
// NAME: XuiMouse_TranslateMessage
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned dwFlags;
    unsigned cbData;
    void* pvData;
    __declspec(noinline) void Init(unsigned id);
};

__declspec(noinline) void XUIMessage::Init(unsigned id)
{
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
}
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{
    pMsg->pvData = pData;
    memset(pData, 0, cbData);
    pMsg->cbData = cbData;
}

struct XUIData {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    char pad0[12];
};

static __declspec(noinline) void __stdcall Init_ZeroedFourFieldStruct2(XUIMessage* pMsg, XUIData* pData, unsigned dwMessage, int a1, int a2, int a3, int a4)
{
    pMsg->Init(dwMessage);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f8 = 0;
    pData->f0 = a1;
    pData->f4 = a2;
    pData->fc = a3;
    pData->f10 = a4;
}

static __declspec(noinline) void __stdcall Init_RecordFour(XUIMessage* pMsg, XUIData* pData, int a8, int a4, int ac, int a10)
{
    pMsg->Init(0x34);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = 0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->fc = ac;
    pData->f10 = a10;
}

int __stdcall Map_SizeCodeToBits(int code);

// FUNCTION: 00b8599a
long __stdcall Input_TranslateMouseMessage(void* hObj, XUIMessage* pMsg, XUIData* pData, unsigned uMsg, unsigned wParam, long lParam)
{
    int button = 0;
    unsigned flags = 0;
    if (wParam & 1) flags++;
    if (wParam & 0x10) flags |= 4;
    if (wParam & 2) flags |= 2;
    if (wParam & 0x20) flags |= 8;
    if (wParam & 0x40) flags |= 0x10;
    if (wParam & 8) flags |= 0x20;
    if (wParam & 4) flags |= 0x40;
    unsigned msg;
    if (uMsg == 0x200) { msg = 0x33; }
    else if (uMsg == 0x201) { msg = 0x30; button = 1; }
    else if (uMsg == 0x202) { msg = 0x31; button = 1; }
    else if (uMsg == 0x203) { msg = 0x32; button = 1; }
    else if (uMsg == 0x204) { msg = 0x30; button = 2; }
    else if (uMsg == 0x205) { msg = 0x31; button = 2; }
    else if (uMsg == 0x206) { msg = 0x32; button = 2; }
    else if (uMsg == 0x207) { msg = 0x30; button = 4; }
    else if (uMsg == 0x208) { msg = 0x31; button = 4; }
    else if (uMsg == 0x209) { msg = 0x32; button = 4; }
    else if (uMsg == 0x20b) { msg = 0x30; button = Map_SizeCodeToBits(wParam >> 16); }
    else if (uMsg == 0x20c) { msg = 0x31; button = Map_SizeCodeToBits(wParam >> 16); }
    else if (uMsg == 0x20d) { msg = 0x32; button = Map_SizeCodeToBits(wParam >> 16); }
    else if (uMsg == 0x20a) {
        struct { int x, y; } pt;
        pt.x = (short)lParam;
        pt.y = (short)((unsigned)lParam >> 16);
        Init_RecordFour(pMsg, pData, (short)(wParam >> 16), flags, pt.x, pt.y);
        return 0;
    }
    else return 0x80070057;
    Init_ZeroedFourFieldStruct2(pMsg, pData, msg, button, flags, (short)lParam, (short)((unsigned)lParam >> 16));
    return 0;
}
