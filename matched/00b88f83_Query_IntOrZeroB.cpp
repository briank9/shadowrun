// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Asks a list for its number of visible entries (message 0x7DC), at least 0.
// NAME: XuiListGetVisibleCount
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
    int f4;
};

static __declspec(noinline) void __stdcall Rec_InitTag7DcStoreOne(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x7dc);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b88f83
int __stdcall Query_IntOrZeroB(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7DcStoreOne(&msg, &d, 1);
    int r = Resource_InvokeChainForHandle(hObj, &msg);
    if (r < 0 || d.f4 < 0) {
        return 0;
    }
    return d.f4;
}
