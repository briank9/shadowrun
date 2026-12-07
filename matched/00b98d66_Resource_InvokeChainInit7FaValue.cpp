// STATUS: 28.8% rec3 auto-generated caller draft (XUI helper + Resource_InvokeChainForHandle); caller-specific logic still differs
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
    float f0;
};

static __declspec(noinline) void __stdcall Rec_InitTag7FaStoreOne(XUIMessage* pMsg, XUIData* pData, float a0)
{
    pMsg->Init(0x7fa);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Obj_Resolve(int h);

// FUNCTION: 00b98d66 ?Resource_InvokeChainInit7FaValue@@YGHHM@Z
int __stdcall Resource_InvokeChainInit7FaValue(int hObj, float a0)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7FaStoreOne(&msg, &d, a0);
    return Resource_InvokeChainForHandle(Obj_Resolve(hObj), &msg);
}
