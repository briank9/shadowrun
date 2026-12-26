// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks the menu object with the given handle with message number 6 (hex 6) for two floats and writes them to the two given places; returns a menu error when nobody answered; used by Visibility_TestBoxTransform and 18 more functions.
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


struct D_fbcb {
    float x;
    float y;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord6_Zeroed(XUIMessage* pMsg, D_fbcb* pData)
{
    pMsg->Init(0x6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}


int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b88dfc
int __stdcall Xui_GetFloatPair(int h, float* px, float* py)
{
    XUIMessage msg;
    D_fbcb d;
    Alloc_TypedRecord6_Zeroed(&msg, &d);
    int hr = Resource_InvokeChainForHandle(h, &msg);
    if (hr < 0)
        return hr;
    if (msg.dwFlags == 0)
        return 0x80300011;
    *px = d.x;
    *py = d.y;
    return 0;
}
