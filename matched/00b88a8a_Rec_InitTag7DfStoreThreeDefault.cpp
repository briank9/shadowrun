// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x7DF, the question for the text of an entry.
// NAME: XuiMessage_Init7DF_00b88a8a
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
    char pad0[4];
    float f10;
    char pad1[20];
};

// FUNCTION: 00b88a8a
static __declspec(noinline) void __stdcall Rec_InitTag7DfStoreThreeDefault(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8)
{
    pMsg->Init(0x7df);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->f10 = -1.0f;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7DfStoreThreeDefault(&msg, &d, (int)hObj, (int)hObj, (int)hObj);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
