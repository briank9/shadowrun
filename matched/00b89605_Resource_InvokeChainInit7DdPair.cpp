// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Adds entries to a list at a place (message 0x7DD).
// NAME: XuiListInsertItems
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

static __declspec(noinline) void __stdcall Rec_InitTag7DdStoreTwo(XUIMessage* pMsg, XUIData* pData, int a0, int a4)
{
    pMsg->Init(0x7dd);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b89605
int __stdcall Resource_InvokeChainInit7DdPair(int hObj, int a0, int a4)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7DdStoreTwo(&msg, &d, a0, a4);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
