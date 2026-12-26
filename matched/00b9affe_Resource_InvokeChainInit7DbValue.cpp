// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Scrolls a list to an entry (message 0x7DB).
// NAME: XuiListSetTopItemB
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
};

static __declspec(noinline) void __stdcall Rec_InitTag7DbStoreOneB(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x7db);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b9affe
int __stdcall Resource_InvokeChainInit7DbValue(int hObj, int a0)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7DbStoreOneB(&msg, &d, a0);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
