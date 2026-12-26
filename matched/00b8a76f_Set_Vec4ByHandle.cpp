// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Passes the message 0x7D6 with a given state on to a linked menu object.
// NAME: XuiControl_ForwardVisualState_00b8a76f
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
    float x, y, z, w;
};

static __declspec(noinline) void __stdcall Rec_InitTag7D6Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7d6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Lookup(int handle, int* out);

// FUNCTION: 00b8a76f
void __stdcall Set_Vec4ByHandle(int handle, const XUIData* src)
{
    int obj = 0;
    Lookup(handle, &obj);
    if (obj) {
        XUIData v;
        XUIMessage msg;
        Rec_InitTag7D6Zeroed(&msg, &v);
        v = *src;
        Resource_InvokeChainForHandle(obj, &msg);
    }
}
