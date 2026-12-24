// STATUS: MATCH
// FLAGS: /O1 /Oy- /GS- /Gy
// NAME: Xui_CreateTransition
// DOES: [HUD] Starts a user interface transition: finds the named transition, creates its timeline and storyboard and plays it, or sets the control state directly.
// FILLER: No-code knobs: _ReadWriteBarrier() between the two reads of ti->keys, "ti->keys ? ti->keys : ti->keys", and __declspec(noalias) on Trans_Find (probably a function of the same source file originally).
// FUNCTION: 00b83afe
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


struct D_ff70 {
    int f0;
    int f4;
    int f8;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord1D_Pair(XUIMessage* pMsg, D_ff70* pData, int a0, int a8)
{
    pMsg->Init(0x1d);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f8 = a8;
}


inline void* operator new(unsigned int, void* p) { return p; }
struct XuiElem {
    char pad0[0x38];
    unsigned int flags;
    char pad3c[4];
    int f40;
    int f44;
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct KeyList {
    int count;
    int pad4;
    char data[1];
};
struct TransInfo {
    char pad0[8];
    KeyList* keys;
    char padc[0x10];
    int count1c;
    int f20;
    KeyList* Keys() { return keys; }
};
struct Timeline {
    void SetA(int a);
    void SetB(int b);
    int Attach(int h, int x);
};
struct TLData {
    int pad[0x11];
    TLData* Init();
    void Release(int flags);
};
void* __stdcall GameAlloc(unsigned int n);
struct TLHolder {
    int ref;
    TLData data;
};
struct Storyboard {
    char pad[0x50];
    Storyboard();
    static void* operator new(unsigned n) { return GameAlloc(n); }
};
extern const wchar_t g_timelineClass[];
int __stdcall Iter_Parent(int h, int* out);
int __stdcall Xui_GetClass(const wchar_t* name);
int __stdcall Xui_IsDerived(int h, int cls);
int __stdcall Xui_Discard(int h, int* out);
XuiElem* __stdcall Xui_GetElem(int h);
int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);
int __stdcall Lookup_DataByHandleOrZero(int h);
__declspec(noalias) int __stdcall Trans_Find(const wchar_t* name, int data, TransInfo** out, int* out2);
void __stdcall UI_SetControlState(int h, int state, int mode);
int __stdcall Xui_CreateObject(const wchar_t* cls, int* out);
void __stdcall Xui_GetObject(int h, Timeline** out);
int __stdcall Keys_Eval(char* keys, float* out, float* sx, float* sy);
int __stdcall XuiGetPropertyPair(int h, float* px, float* py);
void __stdcall Xui_SetBounds(int h, float* r);
void __stdcall Xui_Lock(int on);
void __stdcall Iter_Next(int h, int* out);
void __stdcall Xui_InsertTimeline(int parent, int tl, int h, int next);
void __stdcall Xui_Refresh(int h);
int __stdcall Xui_BindTimeline(int tl, int h);
void* __stdcall GameAlloc(unsigned int n);
int __stdcall Story_Build(int h, int x, TLData* tl, int a, int b);
void __stdcall Story_SetData(Storyboard* s, TLData* tl, int x);
void __stdcall Xui_AddStory(int tl, Storyboard* s);
int __stdcall Story_GetLength(Storyboard* s);
void __stdcall Xui_Play(int tl, int a, int b, int len, int c, int d);
void __stdcall Story_Release(Storyboard* s, int x);
void __stdcall Xui_DestroyObject(int h);

int __stdcall Xui_CreateTransition(int h, const wchar_t* name, int a, int b)
{
    XUIMessage msg;
    float rect[3];
    D_ff70 d;
    float fy;
    float fx;
    XuiElem* e;
    int parent;
    Timeline* obj;
    int hTL;
    int hr;
    if (h == 0)
        return 0x8030000a;
    Iter_Parent(h, &parent);
    if (parent == 0)
        return 0x80070057;
    if (Xui_IsDerived(parent, Xui_GetClass(g_timelineClass)) != 0) {
        int tmp;
        Xui_Discard(h, &tmp);
        return 0x8000ffff;
    }
    e = Xui_GetElem(h);
    if (e == 0)
        return 0x8030000a;
    Alloc_TypedRecord1D_Pair(&msg, &d, a, b);
    if (Resource_InvokeChainForHandle(Handle_ToObject(h), &msg) >= 0 && msg.dwFlags != 0 && d.f4 != 0) {
        e->flags |= 1;
        e->f40 = a;
        e->f44 = d.f8;
    }
    TransInfo* ti;
    {
        TransInfo* trans = 0;
        int out2;
        ti = 0;
        if (name != 0 && *name != 0) {
            int r = Trans_Find(name, Lookup_DataByHandleOrZero(h), &trans, &out2);
            if (r < 0) ti = trans;
            else { ti = trans; if (ti->count1c < 1) ti = 0; }
        }
    }
    if (ti == 0) {
        if ((e->flags & 1) == 0) {
            UI_SetControlState(h, a, d.f8);
            return 1;
        }
        return 0;
    }
    obj = 0;
    hr = Xui_CreateObject(g_timelineClass, &hTL);
    if (hr < 0)
        goto cleanup;
    Xui_GetObject(hTL, &obj);
    if (obj == 0) {
        hr = 0x8000ffff;
        goto cleanup;
    }
    obj->SetA(a);
    obj->SetB(d.f8);
    if (d.f8 != 2) {
        hr = obj->Attach(h, ti->f20);
        if (hr < 0)
            goto cleanup;
    }
    if ((ti->keys ? ti->keys : ti->keys) != 0 && (_ReadWriteBarrier(), (ti->keys ? ti->keys : ti->keys)->count > 0)) { // FILLER: see the header
        float sx, sy, t;
        if (Keys_Eval(ti->Keys()->data, rect, &sx, &sy) >= 0) {
            XuiGetPropertyPair(h, &fx, &fy);
            if (sx > 0.01f) {
                t = rect[0] / sx;
                rect[0] = t * fx;
            }
            if (sy > 0.01f) {
                t = rect[1] / sy;
                rect[1] = t * fy;
            }
            Xui_SetBounds(h, rect);
        }
    }
    Xui_Lock(1);
    {
        int next;
        Iter_Next(h, &next);
        Xui_InsertTimeline(parent, hTL, h, next);
    }
    if (hr < 0) {
        Xui_Lock(0);
        goto cleanup;
    }
    Xui_Refresh(h);
    hr = Xui_BindTimeline(hTL, h);
    Xui_Lock(0);
    if (hr < 0)
        goto cleanup;
    {
        TLData* tl;
        TLHolder* hp = (TLHolder*)GameAlloc(sizeof(TLHolder));
        if (hp) { hp->ref = 1; TLData* q = &hp->data; q->Init(); tl = q; } else tl = 0;
        if (tl == 0) {
            hr = 0x8007000e;
            goto cleanup;
        }
        hr = Story_Build(h, ti->f20, tl, 0, 0);
        if (hr < 0) goto rel;
        Storyboard* s = new Storyboard;
        if (s == 0) { hr = 0x8007000e; goto rel; }
        Story_SetData(s, tl, 1);
        Xui_AddStory(hTL, s);
        int len = Story_GetLength(s);
        Xui_Play(hTL, 0, 0, len, 1, 0);
        Story_Release(s, 0);
        e->flags |= 2;
        return 0;
rel:
        tl->Release(3);
    }
cleanup:
    if (hTL != 0)
        Xui_DestroyObject(hTL);
    return hr;
}
