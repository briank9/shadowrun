// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Asks a menu control to update its visual (message 0x7D6).
// NAME: XuiControl_RefreshVisual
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
    int pad0[4];
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord7D6_Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7d6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b894d2 ?Resource_InvokeChainInitEmpty@@YGXH@Z
void __stdcall Resource_InvokeChainInitEmpty(int h)
{
    XUIData d;
    XUIMessage msg;
    Alloc_TypedRecord7D6_Zeroed(&msg, &d);
    Resource_InvokeChainForHandle(h, &msg);
}
