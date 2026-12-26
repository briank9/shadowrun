// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends a menu element the message 0x1C with one value and returns its answer.
// NAME: XuiElement_Query1C_00b803aa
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


struct D_fee0 {
    int f0;
    int f4;
};

static __declspec(noinline) void __stdcall Obj_AllocZeroed0x1C(XUIMessage* pMsg, D_fee0* pData, int a0)
{
    pMsg->Init(0x1c);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}


int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b803aa
int __stdcall Xui_QueryValue1C(int h, int a)
{
    XUIMessage msg;
    D_fee0 d;
    Obj_AllocZeroed0x1C(&msg, &d, a);
    Resource_InvokeChainForHandle(h, &msg);
    return d.f4;
}
