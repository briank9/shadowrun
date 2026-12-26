// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills a menu message about the mouse with its number and four values.
// NAME: XuiMessage_InitMouse_00b8568c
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

// FUNCTION: 00b8568c
static __declspec(noinline) void __stdcall Init_ZeroedFourFieldStruct2(XUIMessage* pMsg, XUIData* pData, unsigned dwMessage, int a1, int a2, int a3, int a4)
{
    pMsg->Init(dwMessage);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f8 = 0;
    pData->f0 = a1;
    pData->f4 = a2;
    pData->fc = a3;
    pData->f10 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Init_ZeroedFourFieldStruct2(&msg, &d, (unsigned)hObj, (int)hObj, (int)hObj, (int)hObj, (int)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
