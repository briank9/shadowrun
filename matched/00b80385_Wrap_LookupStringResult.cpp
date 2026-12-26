// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks the menu object with the given handle with message number 27 (hex 1b) and returns the value from the answer; used by Xui_SetDirtyFlagsRecursive and 3 more functions.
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


struct D_fec2 {
    int v;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord1B_Zeroed(XUIMessage* pMsg, D_fec2* pData)
{
    pMsg->Init(0x1b);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}


int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b80385
int __stdcall Xui_QueryValue1B(int h)
{
    XUIMessage msg;
    D_fec2 d;
    Alloc_TypedRecord1B_Zeroed(&msg, &d);
    Resource_InvokeChainForHandle(h, &msg);
    return d.v;
}
