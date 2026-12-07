// STATUS: 30.6% rec3 auto-generated caller draft (XUI helper + Resource_InvokeChainForHandle); caller-specific logic still differs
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
    float f10;
    char pad1[20];
};

static __declspec(noinline) void __stdcall Ctor_SetVec3(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8)
{
    pMsg->Init(0x7df);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->f10 = -1.0f;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b9b03c ?Resource_GetValueAfterVec3Zero@@YGHHHHH@Z
int __stdcall Resource_GetValueAfterVec3Zero(int hObj, int a0, int a4, int a8)
{
    XUIMessage msg;
    XUIData d;
    Ctor_SetVec3(&msg, &d, a0, a4, a8);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
