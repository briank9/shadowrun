// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x26 with three values.
// NAME: XuiMessage_Init26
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
    short f0;
    char pad0[2];
    int f4;
    char f8;
    char pad1[3];
};

// FUNCTION: 00b7fd09
static __declspec(noinline) void __stdcall Alloc_TypedRecord26_Fields(XUIMessage* pMsg, XUIData* pData, short a0, int a4, char a8)
{
    pMsg->Init(0x26);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Alloc_TypedRecord26_Fields(&msg, &d, (short)hObj, (int)hObj, (char)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
