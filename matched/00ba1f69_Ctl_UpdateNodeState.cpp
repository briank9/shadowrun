// STATUS: MATCH (helper 00ba1af3 written as the XUI static __stdcall noinline XuiMessage helper: msg arrives in eax)
// FLAGS: /O1 /GS- /Gy
// DOES: [UI] The mouse enters or leaves a control: either gives the focus to the control (start option 2) or only updates its look with message 0x7D6.
// NAME: XuiMouse_OnHover
int __stdcall Res_GetForHandle(int handle);
int __stdcall Xui_QueryStoredValue(int h);
void __stdcall Com_QueryPropertyValue(int h, int* out);
int __stdcall Handle_FindSlotForValue(int h);
void __stdcall Wrap_RegisterSlotFF(int h);
void __stdcall Resource_InvokeChainForHandle(int h, void* msg);
extern int g_ctlFlags;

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

struct Payload {
    int a, b, c, d;
};

// 00ba1af3: XuiMessage helper (msg in eax, plain cl register convention for a static callee)
static __declspec(noinline) void __stdcall XuiMessage7d6(XUIMessage* pMsg, Payload* pData)
{
    pMsg->Init(0x7d6);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}

struct Msg {
    XUIMessage hdr;
    Payload payload;
};

struct Node {
    int pad0, pad4;
    int state;
    int padc;
    int* value;
};

struct Ctl {
    int handle;
    int __thiscall UpdateNodeState(Node* n);
};

// FUNCTION: 00ba1f69
int __thiscall Ctl::UpdateNodeState(Node* n)
{
    int* pv = n->value;
    n->state = 1;
    int h = Res_GetForHandle(handle);
    if (g_ctlFlags & 2) {
        if (Xui_QueryStoredValue(h) != 0 && *pv != 0) {
            int v = 0;
            Com_QueryPropertyValue(h, &v);
            if (v != 0 && Handle_FindSlotForValue(h) == 0)
                Wrap_RegisterSlotFF(h);
        }
    } else {
        Msg m;
        XuiMessage7d6(&m.hdr, &m.payload);
        m.payload.d = *pv;
        m.payload.c = 1;
        Resource_InvokeChainForHandle(h, &m);
    }
    return 0;
}
