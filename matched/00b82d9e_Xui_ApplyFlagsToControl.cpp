// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Sends a key to the focused menu element of its player: key message first, and for a key that writes something the character message 0x26; tells whether nobody handled it.
// NAME: XuiProcessInput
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


struct D_fcc6 {
    int f0;
    short f4;
    char pad0[2];
    int f8;
    char fc;
    char pad1[3];
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord_IdSizeFlag(XUIMessage* pMsg, D_fcc6* pData, int bFlag, int a0, short a4, int a8, char ac)
{
    pMsg->Init((bFlag != 0) + 0x24);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
    pData->fc = ac;
}


struct D_fd09 {
    short f0;
    char pad0[2];
    int f4;
    char f8;
    char pad1[3];
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord26_Fields(XUIMessage* pMsg, D_fd09* pData, short a0, int a4, char a8)
{
    pMsg->Init(0x26);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
}


struct Keystroke {
    unsigned short vk;
    unsigned short unicode;
    unsigned short flags;
    unsigned char user;
};
extern int g_slotFF;
int __stdcall Input_ReadSlotValue(unsigned char slot);
int __stdcall Xui_IsEnabled(int h);
int __stdcall Tree_VisitAncestorsCallback(int obj, XUIMessage* m);

// FUNCTION: 00b82d9e
int __stdcall Xui_ApplyFlagsToControl(Keystroke* k)
{
    XUIMessage msg;
    D_fcc6 d1;
    D_fd09 d2;
    int bUp;
    int handled;
    if (k == 0)
        return 0x80070057;
    int h = Input_ReadSlotValue(k->user);
    if (h == 0) {
        h = g_slotFF;
        if (h == 0)
            return 0;
    }
    if (Xui_IsEnabled(h) == 0)
        return 0;
    unsigned short f = k->flags;
    if (f & 1)
        bUp = 0;
    else if (f & 2)
        bUp = 1;
    else
        return 0x8000ffff;
    handled = 0;
    unsigned m = ((f >> 9) & 0x40 | (f & 0x3c)) >> 2;
    if (k->vk != 0) {
        Alloc_TypedRecord_IdSizeFlag(&msg, &d1, bUp, k->vk, k->unicode, m, k->user);
        Tree_VisitAncestorsCallback(h, &msg);
        handled = msg.dwFlags;
    }
    if (bUp == 0 && k->unicode != 0) {
        Alloc_TypedRecord26_Fields(&msg, &d2, k->unicode, m, k->user);
        Tree_VisitAncestorsCallback(h, &msg);
        handled |= msg.dwFlags;
    }
    return handled == 0;
}
