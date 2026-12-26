// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Puts an element at the end of the children of another one and tells the parent (message 4); refused when it has a parent already.
// NAME: XuiElement_AttachChild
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

static __declspec(noinline) void __stdcall Rec_InitTag04StoreOne(XUIMessage* pMsg, XUIData* pData, int a0)
{
    pMsg->Init(0x4);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

extern void* g_19871c4;
int __stdcall Handle_Lookup(int h, void* tbl);
int __stdcall Handle_ResolveOrZero(int h);
int __stdcall Handle_GetObj(int h);
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall w_TlsGetValue();
int __stdcall Xui_WalkTreeRecursive(int a, int b, int c, int d);

struct Elem {
    int h;
    char pad4[0x14];
    Elem* first;   // 0x18
    Elem* last;    // 0x1c
    Elem* next;    // 0x20
    Elem* prev;    // 0x24
    Elem* parent;  // 0x28
    char pad2c[0xec - 0x2c];
    unsigned flags; // 0xec
    int List_ContainsKey(int h);
    void Refresh();
    void Obj_UnlinkFromList(int a);
    int AttachChild(int hChild);
};

// FUNCTION: 00b91ec1
int Elem::AttachChild(int hChild)
{
    int h = Handle_Lookup(hChild, g_19871c4);
    if (h == 0)
        return 0x8030000a;
    Elem* c = (Elem*)Handle_ResolveOrZero(h);
    if (c == 0)
        return 0x8030000a;
    if (List_ContainsKey(h) != 0)
        return 0x80070057;
    if (c->parent != 0)
        return 0x80070057;
    c->parent = this;
    Elem** pl = &last;
    if (*pl == 0) {
        first = c;
        *pl = c;
    } else {
        (*pl)->next = c;
        c->prev = *pl;
        *pl = c;
    }
    c->flags |= 2;
    c->Refresh();
    XUIMessage msg;
    XUIData d;
    Rec_InitTag04StoreOne(&msg, &d, hChild);
    int hr = Resource_InvokeChainForHandle(Handle_GetObj(this->h), &msg);
    if (hr < 0)
        goto fail;
    if (w_TlsGetValue() == 0)
        hr = Xui_WalkTreeRecursive(Handle_GetObj(hChild), 1, 0, Handle_GetObj(this->h));
    if (hr < 0) {
fail:
        c->Obj_UnlinkFromList(0);
    }
    return hr;
}
