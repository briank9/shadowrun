// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x7E5, which presses a control for a player.
// NAME: XuiMessage_Init7E5_00b88bef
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
    char f4;
    char pad1[7];
};

// FUNCTION: 00b88bef
static __declspec(noinline) void __stdcall Rec_InitTag7E5StoreByte(XUIMessage* pMsg, XUIData* pData, char a4)
{
    pMsg->Init(0x7e5);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f4 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7E5StoreByte(&msg, &d, (char)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
