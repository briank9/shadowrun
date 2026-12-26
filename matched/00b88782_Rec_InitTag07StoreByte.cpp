// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the report 7 (message 0xE) with a player and one value; the parents can answer.
// NAME: XuiMessage_InitNotify7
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

struct XUINotify {
    unsigned dwNotify;
    unsigned hObjSource;
    unsigned cbData;
    void* pvData;
};
static __declspec(noinline) void __stdcall XuiNotify(XUIMessage* pMsg, XUINotify* pNotify, unsigned dwNotify, unsigned hObjSource)
{
    pMsg->Init(0xe);
    _XuiMessageExtra(pMsg, pNotify, sizeof(*pNotify));
    pNotify->dwNotify = dwNotify;
    pNotify->hObjSource = hObjSource;
}
static __declspec(noinline) void _XuiNotifyExtra(XUINotify* pNotify, void* pData, unsigned cbData)
{
    pNotify->pvData = pData;
    memset(pData, 0, cbData);
    pNotify->cbData = cbData;
}

struct XUIData {
    int f0;
    char pad0[4];
    char f8;
    char pad1[3];
};

// FUNCTION: 00b88782
static __declspec(noinline) void __stdcall Rec_InitTag07StoreByte(XUIMessage* pMsg, XUINotify* pNotify, XUIData* pData, unsigned hObjSource, char a8, int a0)
{
    XuiNotify(pMsg, pNotify, 0x7, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f8 = a8;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUINotify n;
    XUIData d;
    Rec_InitTag07StoreByte(&msg, &n, &d, hObj, (char)hObj, (int)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
