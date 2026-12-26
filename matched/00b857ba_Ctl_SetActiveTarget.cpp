// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Changes the menu element under the mouse: tells the old and the new one with the message 0x802; waits while a button is pressed.
// NAME: XuiMouse_SetHover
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

static __declspec(noinline) void __stdcall Wrap_InitBlockWithValue(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x802);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

extern int g_current, g_pending;
int* __stdcall lookup(unsigned);

// FUNCTION: 00b857ba
void __stdcall Ctl_SetActiveTarget(int target) {
    if (g_current == target)
        return;
    if (*lookup(0xff)) {
        g_pending = target;
        return;
    }
    int old = g_current;
    g_pending = 0;
    g_current = target;
    XUIMessage message;
    XUIData data;
    if (old) {
        Wrap_InitBlockWithValue(&message, &data, 0);
        Resource_InvokeChainForHandle(old, &message);
    }
    if (target) {
        Wrap_InitBlockWithValue(&message, &data, 1);
        Resource_InvokeChainForHandle(target, &message);
    }
}
