// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Asks a menu control to update its visual for a given focus state (message 0x7D6).
// NAME: XuiControl_RefreshVisualFocus_00b894f4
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
    char pad0[8];
};

static __declspec(noinline) void __stdcall Rec_InitTag7D6StoreFlagAndValue(XUIMessage* pMsg, XUIData* pData, int a4)
{
    pMsg->Init(0x7d6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = 1;
    pData->f4 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b894f4 ?Resource_InvokeChainInit7D6Id@@YGHHH@Z
int __stdcall Resource_InvokeChainInit7D6Id(int hObj, int a4)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7D6StoreFlagAndValue(&msg, &d, a4);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
