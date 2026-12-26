// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x1B, the question for the scene before.
// NAME: XuiMessage_Init1B_00b88672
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
    char pad0[4];
};

// FUNCTION: 00b88672
static __declspec(noinline) void __stdcall Rec_InitTag1BZeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x1b);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag1BZeroed(&msg, &d);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
