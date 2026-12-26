// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks a list for its topmost visible entry (message 0x7DA), or -1.
// NAME: XuiListGetTopItemC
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
    char pad0[4];
};

static __declspec(noinline) void __stdcall Rec_InitTag7DaZeroedB(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x7da);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b9afc4
int __stdcall XuiHandle_GetIntOrNeg(int hObj)
{
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7DaZeroedB(&msg, &d);
    if (Resource_InvokeChainForHandle(hObj, &msg) < 0)
        return -1;
    return *(int*)&d;
}
