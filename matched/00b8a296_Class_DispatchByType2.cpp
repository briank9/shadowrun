// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reports to the parents of a menu object that it has got or lost the focus (codes 2 and 3).
// NAME: XuiNotify_Focus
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
};

static __declspec(noinline) void __stdcall Rec_InitTag02StoreOne(XUIMessage* pMsg, XUINotify* pNotify, XUIData* pData, unsigned hObjSource, int value)
{
    XuiNotify(pMsg, pNotify, 2, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->f0 = value;
}
static __declspec(noinline) void __stdcall Rec_InitTag03StoreOne(XUIMessage* pMsg, XUINotify* pNotify, XUIData* pData, unsigned hObjSource, int value)
{
    XuiNotify(pMsg, pNotify, 3, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->f0 = value;
}

int __stdcall GetParent(unsigned source, unsigned* parent);
int __stdcall NotifyAncestors(unsigned parent, XUIMessage* msg);

// FUNCTION: 00b8a296
int __stdcall Class_DispatchByType2(int type, unsigned source, int value)
{
    XUIMessage msg;
    XUINotify notify;
    XUIData data;
    if (type == 2)
        Rec_InitTag02StoreOne(&msg, &notify, &data, source, value);
    else
        Rec_InitTag03StoreOne(&msg, &notify, &data, source, value);
    unsigned parent = 0;
    GetParent(source, &parent);
    return NotifyAncestors(parent, &msg);
}
