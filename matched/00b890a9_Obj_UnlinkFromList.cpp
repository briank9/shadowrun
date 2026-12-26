// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Takes a menu element out of the list of children of its parent, tells the parent (message 0x20) and the elements below.
// NAME: XuiElement_Unlink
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
struct XUIData { int f0; };
static __declspec(noinline) void __stdcall Obj_AllocZeroStore(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x20);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

int __stdcall FUN_00b75ba6(int);
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int w_TlsGetValue();
int __stdcall Xui_WalkTreeRecursive(int a, int b, int c, int d);

struct Elem;
struct Parent {
    int h;            // +0x00
    char pad_4[0x14];
    Elem* last;       // +0x18
    Elem* first;      // +0x1c
};
struct Elem {
    int h;            // +0x00
    char pad_4[0x1c];
    Elem* prev;       // +0x20
    Elem* next;       // +0x24
    Parent* parent;   // +0x28
    char pad_2c[0xc0];
    unsigned flags;   // +0xec
    int Unlink(int bQuiet);
};

// FUNCTION: 00b890a9
int Elem::Unlink(int bQuiet)
{
    if (parent != 0) {
        flags |= 2;
        int hParent = FUN_00b75ba6(parent->h);
        if (prev != 0)
            prev->next = next;
        else
            parent->first = next;
        if (next != 0)
            next->prev = prev;
        else
            parent->last = prev;
        parent = 0;
        prev = 0;
        next = 0;
        XUIMessage msg;
        XUIData d;
        Obj_AllocZeroStore(&msg, &d, FUN_00b75ba6(h));
        Resource_InvokeChainForHandle(hParent, &msg);
        if (bQuiet == 0 && w_TlsGetValue() == 0)
            Xui_WalkTreeRecursive(FUN_00b75ba6(h), 0, hParent, 0);
    }
    return 0;
}
