// STATUS: 32.2% rec3 auto-generated caller draft (XUI helper + Resource_InvokeChainForHandle); caller-specific logic still differs
// FLAGS: /O1 /Oy- /GS- /Gy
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
    int f10;
    int f14;
    int f18;
};

static __declspec(noinline) void __stdcall Err_InitTag7E2StoreSix(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8, int a10, int a14, int a18)
{
    pMsg->Init(0x7e2);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->f10 = a10;
    pData->f14 = a14;
    pData->f18 = a18;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Obj_Resolve(int h);

// FUNCTION: 00b896dc ?Resource_InvokeChainInit7E2@@YGHHHHHHHH@Z
int __stdcall Resource_InvokeChainInit7E2(int hObj, int a0, int a4, int a8, int a10, int a14, int a18)
{
    XUIMessage msg;
    XUIData d;
    Err_InitTag7E2StoreSix(&msg, &d, a0, a4, a8, a10, a14, a18);
    return Resource_InvokeChainForHandle(Obj_Resolve(hObj), &msg);
}
