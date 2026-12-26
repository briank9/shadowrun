// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends a menu message to the object with the given handle and returns the answer: message number 2023 (hex 7e7) with the second argument; used by Xui_UpdateChildrenScrollState and 4 more functions.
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

static __declspec(noinline) void __stdcall Rec_InitTag7E7StoreOne(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x7e7);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b89ba1
int __stdcall Resource_InvokeChainInit7E7(int hObj, int a0)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7E7StoreOne(&msg, &d, a0);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
