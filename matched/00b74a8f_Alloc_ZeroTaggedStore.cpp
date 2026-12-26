// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills a menu message with one value.
// NAME: XuiMessage_InitOneValue_00b74a8f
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
    int f0;
};

// FUNCTION: 00b74a8f
static __declspec(noinline) void __stdcall Init_ZeroedOneFieldStruct(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x12);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Init_ZeroedOneFieldStruct(&msg, &d, (int)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
