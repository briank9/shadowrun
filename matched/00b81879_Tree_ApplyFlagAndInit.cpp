// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sets or clears the mark 0x2000 for a tree of menu elements and sends the message 0x805 to all of them.
// NAME: XuiElement_SetFlag2000AndTell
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


struct D_fdd0 {
    int f0;
};

static __declspec(noinline) void __stdcall Obj_ZeroInitStore0x805(XUIMessage* pMsg, D_fdd0* pData, int a0)
{
    pMsg->Init(0x805);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}


int __stdcall Tree_ApplyFlag(int h, int v);
int __stdcall Xui_SendMessage(int obj, XUIMessage* m);

// FUNCTION: 00b81879
void __stdcall Tree_ApplyFlagAndInit(int h, int v)
{
    XUIMessage msg;
    D_fdd0 d;
    Tree_ApplyFlag(h, v);
    Obj_ZeroInitStore0x805(&msg, &d, v);
    Xui_SendMessage(h, &msg);
}
