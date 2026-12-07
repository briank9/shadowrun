// STATUS: 34.5% rec3 auto-generated caller draft (XUI helper + Resource_InvokeChainForHandle); caller-specific logic still differs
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
};

static __declspec(noinline) void __stdcall Obj_ResetAndStore_4(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x7fd);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Obj_Resolve(int h);

// FUNCTION: 00b98cb5 ?Query_InvokeChainWithStringValue@@YGHHH@Z
int __stdcall Query_InvokeChainWithStringValue(int hObj, int a0)
{
    XUIMessage msg;
    XUIData d;
    Obj_ResetAndStore_4(&msg, &d, a0);
    return Resource_InvokeChainForHandle(Obj_Resolve(hObj), &msg);
}
