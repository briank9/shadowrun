// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Reports to a menu object and its parents that another entry is chosen, with the new and the old number.
// NAME: XuiNotify_SelectionChanged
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

struct XUINotify {
    unsigned dwNotify;
    unsigned hObjSource;
    unsigned cbData;
    void* pvData;
};
static __declspec(noinline) void __stdcall XuiNotify(XUIMessage* pMsg, XUINotify* pNotify, unsigned dwNotify, unsigned hObjSource)
{
    pMsg->Init(0xe);
    _XuiMessageExtra(pMsg, pNotify, sizeof(*pNotify));
    pNotify->dwNotify = dwNotify;
    pNotify->hObjSource = hObjSource;
}
static __declspec(noinline) void _XuiNotifyExtra(XUINotify* pNotify, void* pData, unsigned cbData)
{
    pNotify->pvData = pData;
    memset(pData, 0, cbData);
    pNotify->cbData = cbData;
}

struct XUIData {
    int f0;
    int f4;
};

static __declspec(noinline) void __stdcall Rec_InitTag04StoreTwo(XUIMessage* pMsg, XUINotify* pNotify, XUIData* pData, unsigned hObjSource, int a0, int a4)
{
    XuiNotify(pMsg, pNotify, 0x4, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}

void __stdcall Tree_VisitAncestorsCallback(int node, XUIMessage* m);
// FUNCTION: 00b88efa
void __stdcall Tree_InitPairThenVisitAncestors(int h, int a, int b)
{
    XUIMessage msg; XUINotify n; XUIData d;
    Rec_InitTag04StoreTwo(&msg, &n, &d, h, a, b);
    Tree_VisitAncestorsCallback(h, &msg);
}
