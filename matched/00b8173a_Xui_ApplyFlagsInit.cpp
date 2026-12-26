// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks a tree of menu elements with the message 0x28 to free what it does not need; the marks also choose two common stores (1 and 4).
// NAME: XuiFreeUnusedResources_00b8173a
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


struct D_fd3b {
    int f0;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord28_Field(XUIMessage* pMsg, D_fd3b* pData, int a0)
{
    pMsg->Init(0x28);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}


int __stdcall Xui_SendMessage(int obj, XUIMessage* m);
int __stdcall Xui_FlagA(int x);
int __stdcall Xui_FlagB();

// FUNCTION: 00b8173a
int __stdcall Xui_ApplyFlagsInit(int h, unsigned flags)
{
    XUIMessage msg;
    D_fd3b d;
    if (flags != 0) {
        if (h != 0) {
            Alloc_TypedRecord28_Field(&msg, &d, flags);
            Xui_SendMessage(h, &msg);
        }
        if (flags & 1)
            Xui_FlagA(0);
        if (flags & 4)
            Xui_FlagB();
    }
    return 0;
}
