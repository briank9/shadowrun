// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Asks a list for its chosen entry (message 0x7D7).
// NAME: XuiListGetCurSelC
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
    unsigned first;
    unsigned second;
};

static __declspec(noinline) void __stdcall Rec_InitTag7D7Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7d7);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b9aefd ?Ui_QueryPairOutPtr@@YGHHPAI@Z
static __declspec(noinline) int __stdcall Ui_QueryPairOutPtr(int hObj, unsigned* out)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7D7Zeroed(&msg, &d);
    Resource_InvokeChainForHandle(hObj, &msg);
    if (out != 0) {
        *out = d.second;
    }
    return d.first;
}

int __stdcall Caller(int hObj, unsigned* out)
{
    return Ui_QueryPairOutPtr(hObj, out);
}
