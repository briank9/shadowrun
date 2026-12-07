// STATUS: 0.0% rec3 auto-generated caller draft (XUI helper + Resource_InvokeChainForHandle); caller-specific logic still differs
// FLAGS: /O1 /Oy- /Gy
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


struct D_ff02 {
    int v;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord7D2_Zeroed(XUIMessage* pMsg, D_ff02* pData)
{
    pMsg->Init(0x7d2);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b968e3
int __stdcall Xui_GetLastItemIndex(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Alloc_TypedRecord7D2_Zeroed(&msg, &d);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
