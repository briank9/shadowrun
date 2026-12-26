// STATUS: MATCH (__thiscall Resource::GetValue + __stdcall helper with _XuiMessageExtra + CheckHR)
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Asks a sound for its state with message 0x7F6; bit 1 of the answer is tested before it is started.
// NAME: XuiSound_GetState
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

static __declspec(noinline) void __stdcall Rec_InitTag7F6Zeroed(XUIMessage* pMsg, int* pData)
{
    pMsg->Init(0x7f6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
void __stdcall CheckHR(int hr);

struct Resource {
    int hObj;
    int GetValue();
};

// FUNCTION: 00b98c5e ?GetValue@Resource@@QAEHXZ
int Resource::GetValue()
{
    XUIMessage msg;
    int val;
    Rec_InitTag7F6Zeroed(&msg, &val);
    CheckHR(Resource_InvokeChainForHandle(hObj, &msg));
    return val;
}
