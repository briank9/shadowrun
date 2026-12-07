// STATUS: 39.6% rec3 auto-generated caller draft (XUI helper + Resource_InvokeChainForHandle); caller-specific logic still differs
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
    int fc;
    char pad0[24];
};

static __declspec(noinline) void __stdcall Rec_InitTag7E0StoreFourB(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8, int ac)
{
    pMsg->Init(0x7e0);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->fc = ac;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Obj_Resolve(int h);

// FUNCTION: 00b9b06d ?Resource_InvokeChainInit7E0Four@@YGHHHHHH@Z
int __stdcall Resource_InvokeChainInit7E0Four(int hObj, int a0, int a4, int a8, int ac)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7E0StoreFourB(&msg, &d, a0, a4, a8, ac);
    return Resource_InvokeChainForHandle(Obj_Resolve(hObj), &msg);
}
