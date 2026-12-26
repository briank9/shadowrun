// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Tells a menu element (message 0x19) the path of the file it was loaded from.
// NAME: XuiElement_SetScenePath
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


struct D_fe61 {
    int f0;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord23_ZeroField(XUIMessage* pMsg, D_fe61* pData)
{
    pMsg->Init(0x23);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = 0;
}


int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b7b785
void __stdcall Xui_InvokeAfterTypedInit(int h, int v)
{
    XUIMessage msg;
    D_fe61 d;
    Alloc_TypedRecord23_ZeroField(&msg, &d);
    d.f0 = v;
    Resource_InvokeChainForHandle(Handle_ToObject(h), &msg);
}
