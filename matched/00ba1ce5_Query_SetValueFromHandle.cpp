// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] The mouse enters or leaves a control: sends message 0x7D6 so that the control changes its look.
// NAME: XuiMouse_EnterLeaveUpdate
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
    int f1;
    int f2;
    int f3;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord7D6_Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7d6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Handle_Resolve(int h);

struct Req {
    char pad_0[8];
    int done;
    char pad_c[4];
    int* pKind;
};

struct Obj {
    int handle;
    int SetValueFromHandle(Req* p);
};

// FUNCTION: 00ba1ce5
int Obj::SetValueFromHandle(Req* p)
{
    int* pk = p->pKind;
    p->done = 1;
    int h = Handle_Resolve(handle);
    XUIMessage msg;
    XUIData d;
    Alloc_TypedRecord7D6_Zeroed(&msg, &d);
    d.f2 = 1;
    d.f3 = *pk;
    Resource_InvokeChainForHandle(h, &msg);
    return 0;
}