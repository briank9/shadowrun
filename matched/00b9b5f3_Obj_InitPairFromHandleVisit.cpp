// STATUS: 37.5% rec3 auto-generated caller draft (XUI helper + Resource_InvokeChainForHandle); caller-specific logic still differs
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
    char pad0[8];
};

static __declspec(noinline) void __stdcall Rec_InitTag0EStoreTwo(XUIMessage* pMsg, XUIData* pData, int a0, int a4)
{
    pMsg->Init(0xe);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b9b5f3 ?Obj_InitPairFromHandleVisit@@YGHHHH@Z
int __stdcall Obj_InitPairFromHandleVisit(int hObj, int a0, int a4)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag0EStoreTwo(&msg, &d, a0, a4);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
