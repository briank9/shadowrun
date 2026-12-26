// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x7E2, which sets the picture of an entry.
// NAME: XuiMessage_Init7E2_00b88b33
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
    char pad0[4];
    int f10;
    int f14;
    int f18;
};

// FUNCTION: 00b88b33
static __declspec(noinline) void __stdcall Err_InitTag7E2StoreSix(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8, int a10, int a14, int a18)
{
    pMsg->Init(0x7e2);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->f10 = a10;
    pData->f14 = a14;
    pData->f18 = a18;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Err_InitTag7E2StoreSix(&msg, &d, (int)hObj, (int)hObj, (int)hObj, (int)hObj, (int)hObj, (int)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
