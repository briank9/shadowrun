// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0, with which an element draws itself.
// NAME: XuiMessage_Init0_00b8857b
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

// FUNCTION: 00b8857b
static __declspec(noinline) void __stdcall Err_InitCode10(XUIMessage* pMsg, void* pData)
{
    pMsg->Init(0);
    pMsg->pvData = pData;
    pMsg->cbData = 0x10;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    int d[4];
    Err_InitCode10(&msg, d);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
