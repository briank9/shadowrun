// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x7D6, with which a control updates its visual, without values.
// NAME: XuiMessage_Init7D6Empty_00b8890f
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
    char pad0[16];
};

// FUNCTION: 00b8890f
static __declspec(noinline) void __stdcall Rec_InitTag7D6Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7d6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7D6Zeroed(&msg, &d);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
