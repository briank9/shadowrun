// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x34 about the mouse with four values.
// NAME: XuiMessage_Init34_00b856c8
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
    int f4;
    int f8;
    int fc;
    int f10;
    char pad0[12];
};

// FUNCTION: 00b856c8
static __declspec(noinline) void __stdcall Init_RecordFour(XUIMessage* pMsg, XUIData* pData, int a8, int a4, int ac, int a10)
{
    pMsg->Init(0x34);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = 0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->fc = ac;
    pData->f10 = a10;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Init_RecordFour(&msg, &d, (int)hObj, (int)hObj, (int)hObj, (int)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
