// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x19, which gives the path of the scene file.
// NAME: XuiMessage_Init19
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
};

// FUNCTION: 00b7fe27
static __declspec(noinline) void __stdcall Alloc_TypedRecord19_ZeroPtr(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x19);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = 0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Alloc_TypedRecord19_ZeroPtr(&msg, &d);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
