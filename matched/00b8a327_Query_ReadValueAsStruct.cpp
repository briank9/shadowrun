// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends the report 7 about a press to the parents of a menu object and returns their answer.
// NAME: XuiNotify_PressQuery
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
    int result;
    char f8;

};

static __declspec(noinline) void __stdcall Rec_InitTag07StoreByte(XUIMessage* pMsg, XUINotify* pNotify, XUIData* pData, unsigned hObjSource, char a8, int a0)
{
    XuiNotify(pMsg, pNotify, 0x7, hObjSource);
    _XuiNotifyExtra(pNotify, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f8 = a8;
}

int __stdcall GetParent(unsigned source, unsigned* parent);
unsigned __stdcall GetHandle(unsigned source);
int __stdcall NotifyAncestors(unsigned parent, XUIMessage* message);

// FUNCTION: 00b8a327
int __stdcall Query_ReadValueAsStruct(unsigned source, char flag, int value) {
    unsigned parent = 0;
    GetParent(source, &parent);
    if (!parent)
        return 0;
    XUIMessage message;
    XUINotify notify;
    XUIData data;
    Rec_InitTag07StoreByte(&message, &notify, &data, GetHandle(source), flag, value);
    NotifyAncestors(parent, &message);
    return data.result;
}
