// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends a report with a given code to the parents of a menu object.
// NAME: XuiNotify_Simple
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
    int pad0[2];
};

static __declspec(noinline) void __stdcall Rec_InitTag0EStorePair(XUIMessage* pMsg, XUIData* pData, int a0, int a4)
{
    pMsg->Init(0xe);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}

int __stdcall GetParent(unsigned source, unsigned* parent);
int __stdcall QueryProperty(unsigned source);
int __stdcall NotifyAncestors(unsigned parent, XUIMessage* msg);

// FUNCTION: 00b8a2de
int __stdcall Query_StringPropThenVisitAncestors(unsigned source, int value) {
    unsigned parent = 0;
    GetParent(source, &parent);
    if (!parent)
        return 0;
    XUIMessage msg;
    XUIData data;
    Rec_InitTag0EStorePair(&msg, &data, value, QueryProperty(source));
    return NotifyAncestors(parent, &msg);
}
