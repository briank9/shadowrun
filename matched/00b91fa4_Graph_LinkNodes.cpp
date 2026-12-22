// STATUS: 99.7% opaque late-folded zero (c & -(c==0)) on parent cmp + a store + barrier; only left: original 'and [ebp-4],eax' vs our 'mov [ebp-4],eax'
// FLAGS: /O1 /Oy- /Gy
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

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> inline T Tn(T x){ return x ? x : x; }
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
    int Insert(int hChild, int hAfter, int hBefore);
};

// FUNCTION: 00b91fa4
int Elem::Insert(int hChild, int hAfter, int hBefore)
{
    Elem* a;
    Elem* b;
    int h = Handle_Lookup(hChild, g_19871c4);
    if (h == 0)
        return 0x8030000a;
    Elem* c = (Elem*)Handle_ResolveOrZero(h);
    if (c == 0)
        return 0x8030000a;
    if (List_ContainsKey(h) != 0)
        return 0x80070057;
    if (c->parent != (Elem*)((unsigned)c & (unsigned)-(int)(c == 0)))
        return 0x80070057;
    a = (Elem*)((unsigned)c & (unsigned)-(int)(c == 0));
    _ReadWriteBarrier();
    b = 0;
    if (hAfter != 0) {
        int ha = Handle_Lookup(hAfter, g_19871c4);
        if (ha == 0)
            return 0x8030000a;
        a = (Elem*)Handle_ResolveOrZero(ha);
        if (a->parent != this)
            return 0x80070057;
    }
    if (hBefore != 0) {
        int hb = Handle_Lookup(hBefore, g_19871c4);
        if (hb == 0)
            return 0x8030000a;
        b = (Elem*)Handle_ResolveOrZero(hb);
        if (b->parent != this)
            return 0x80070057;
    }
    c->parent = 0;
    c->next = 0;
    c->prev = 0;
    if (hAfter == 0) {
        if (first == 0) {
            last = c;
        } else {
            first->prev = c;
            c->next = first;
            c->prev = 0;
        }
        first = c;
    } else if (hBefore == 0) {
        Elem** pl = &last;
        if (*pl == 0) {
            *pl = c;
            first = c;
        } else {
            (*pl)->next = c;
            c->prev = *pl;
            *pl = c;
        }
    } else {
        if (a == 0 || b == 0)
            return 0x8030000a;
        c->prev = a;
        c->next = b;
        a->next = c;
        b->prev = c;
    }
    c->flags |= 2;
    c->parent = this;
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
