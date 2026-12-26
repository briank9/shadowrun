// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks the menu object with the given handle with message number 17 (hex 11) and returns the value from the answer; used by Graph_FindPathRecursive and 4 more functions.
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


struct D_fd7f {
    int v;
};

static __declspec(noinline) void __stdcall Wrap_AllocAndMemset(XUIMessage* pMsg, D_fd7f* pData)
{
    pMsg->Init(0x11);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}


int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b8027c
int __stdcall Xui_QueryValue11(int h)
{
    XUIMessage msg;
    D_fd7f d;
    Wrap_AllocAndMemset(&msg, &d);
    Resource_InvokeChainForHandle(h, &msg);
    return d.v;
}
