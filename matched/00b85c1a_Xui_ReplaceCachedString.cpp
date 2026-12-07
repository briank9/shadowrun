// STATUS: 0.0% rec3 auto-generated caller draft (XUI helper + Resource_InvokeChainForHandle); caller-specific logic still differs
// FLAGS: /O1 /Oy- /Gy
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

struct IListener {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void __stdcall OnRelease(int hObj);
};
extern int g_hPending;
extern IListener* g_pListener;

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b85c1a
int __stdcall Xui_ReplaceCachedString(int hObj)
{
    XUIMessage msg;
    XUIData d;
    OnRelease(&msg, &d);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
