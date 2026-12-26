// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends a menu element the message 3 with two values and returns its answer.
// NAME: XuiElement_Query3_00b801fd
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


struct D_fba2 {
    int f0;
    int f4;
    int f8;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord3_Pair(XUIMessage* pMsg, D_fba2* pData, int a0, int a4)
{
    pMsg->Init(0x3);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}


int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b801fd
int __stdcall Xui_QueryPair(int h, int a, int b)
{
    XUIMessage msg;
    D_fba2 d;
    Alloc_TypedRecord3_Pair(&msg, &d, a, b);
    if (Resource_InvokeChainForHandle(Handle_ToObject(h), &msg) < 0)
        return 0;
    return d.f8;
}
