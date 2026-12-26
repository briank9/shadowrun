// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends the message 0x1F to a menu element and everything below it.
// NAME: XuiElement_Broadcast1F_00b802a1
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

int __stdcall Xui_SendMessage(int obj, XUIMessage* m);

// FUNCTION: 00b802a1
void __stdcall Wrap_InitWithFlags1f(int h)
{
    XUIMessage msg;
    msg.Init(0x1f);
    Xui_SendMessage(h, &msg);
}
