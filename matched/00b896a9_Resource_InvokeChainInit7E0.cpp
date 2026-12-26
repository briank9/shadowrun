// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Sets the text of an entry of a list (message 0x7E0).
// NAME: XuiListSetItemText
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
    char pad0[24];
};

static __declspec(noinline) void __stdcall Rec_InitTag7E0StoreFour(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8, int ac)
{
    pMsg->Init(0x7e0);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->fc = ac;
}

int __stdcall FUN_00b75ba6(int h, XUIMessage* m);
int __stdcall Resource_InvokeChainForHandle(int h);

// FUNCTION: 00b896a9
int __stdcall Resource_InvokeChainInit7E0(int hObj, int a0, int a4)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7E0StoreFour(&msg, &d, a0, 0, 1, a4);
    return Resource_InvokeChainForHandle(FUN_00b75ba6(hObj, &msg));
}
