// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Reports to the parents of a menu object that a player has pressed it.
// NAME: XuiNotify_Press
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
    char f0;
};

static __declspec(noinline) void __stdcall Obj_SetByteAfterMemset(XUIMessage* pMsg, XUINotify* pNotify, XUIData* pData, unsigned hObjSource, char a0)
{
    XuiNotify(pMsg, pNotify, 0x1, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall GetParent(unsigned source, unsigned* parent);
unsigned __stdcall QueryProperty(unsigned source);
int __stdcall NotifyAncestors(unsigned parent, XUIMessage* msg);

// FUNCTION: 00b8a378
int __stdcall Query_StringPropSetByteVisit(unsigned source, char value)
{
    unsigned parent = 0;
    GetParent(source, &parent);
    if (!parent)
        return 0;
    XUIMessage msg;
    XUINotify notify;
    XUIData data;
    Obj_SetByteAfterMemset(&msg, &notify, &data, QueryProperty(source), value);
    return NotifyAncestors(parent, &msg);
}
