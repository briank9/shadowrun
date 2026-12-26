// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x7E4, which sets one value of an entry (Probably: its check mark).
// NAME: XuiMessage_Init7E4_00b88b9e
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
};

// FUNCTION: 00b88b9e
static __declspec(noinline) void __stdcall Ctor_SetPair7E4(XUIMessage* pMsg, XUIData* pData, int a0, int a4)
{
    pMsg->Init(0x7e4);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Ctor_SetPair7E4(&msg, &d, (int)hObj, (int)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
