// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks a menu element with the message 0xB for a handle (Probably: the focused element below it).
// NAME: XuiElement_GetFocusedChild_00b809cc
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


struct D_fca8 {
    int v;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecordB_Zeroed(XUIMessage* pMsg, D_fca8* pData)
{
    pMsg->Init(0xb);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}


int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b809cc
int __stdcall Com_QueryPropertyValue(int h, int* out)
{
    XUIMessage msg;
    D_fca8 d;
    if (out == 0)
        return 0x80070057;
    *out = 0;
    int obj = Handle_ToObject(h);
    Alloc_TypedRecordB_Zeroed(&msg, &d);
    int hr = Resource_InvokeChainForHandle(obj, &msg);
    if (hr < 0)
        return hr;
    *out = d.v;
    return 0;
}
