// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks the menu object with the given handle with message number 6 (hex 6) for two floats and writes them to the two given places; returns a menu error when nobody answered; used by Obj_InitAndQuery and 1 more function.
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
    float a, b;
};


static __declspec(noinline) void __stdcall Alloc_TypedRecord6_Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b80237
int __stdcall XuiGetPropertyPair(int hObj, float* pa, float* pb)
{
    XUIMessage msg;
    XUIData d;
    Alloc_TypedRecord6_Zeroed(&msg, &d);
    int r = Resource_InvokeChainForHandle(hObj, &msg);
    if (r >= 0) {
        if (msg.dwFlags == 0) {
            r = 0x80300011;
        } else {
            *pa = d.a;
            *pb = d.b;
            r = 0;
        }
    }
    return r;
}