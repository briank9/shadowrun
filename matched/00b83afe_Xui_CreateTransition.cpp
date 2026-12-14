// STATUS: 46.7% structure/calls/flow right; frame 8 bytes too big: out2 and float temp t do not reuse the dead name slot (/O1 scoped-local param-slot packing), so hr/ti registers (ebx/esi) swap
// FLAGS: /O1 /Oy- /GS- /Gy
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
};
struct Timeline {
    void SetA(int a);
    void SetB(int b);
    int Attach(int h, int x);
};
struct TLData {
    TLData();
    void Release(int flags);
};
struct TLHolder {
    int ref;
    TLData data;
};
struct Storyboard {
    Storyboard* Init();
};
extern const wchar_t g_timelineClass[];
extern float g_zeroF;
int __stdcall Iter_Parent(int h, int* out);
int __stdcall Xui_GetClass(const wchar_t* name);
int __stdcall Xui_IsDerived(int h, int cls);
int __stdcall Xui_Discard(int h, int* out);
XuiElem* __stdcall Xui_GetElem(int h);
int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);
int __stdcall Lookup_DataByHandleOrZero(int h);
int __stdcall Trans_Find(const wchar_t* name, int data, TransInfo** out, int* out2);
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
void* __cdecl GameAlloc(unsigned int n);
int __stdcall Story_Build(int h, int x, TLData* tl, int a, int b);
void __stdcall Story_SetData(Storyboard* s, TLData* tl, int x);
void __stdcall Xui_AddStory(int tl, Storyboard* s);
int __stdcall Story_GetLength(Storyboard* s);
void __stdcall Xui_Play(int tl, int a, int b, int len, int c, int d);
void __stdcall Story_Release(Storyboard* s, int x);
void __stdcall Xui_DestroyObject(int h);

// FUNCTION: 00b83afe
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
        if (name == 0 || *name == 0)
            ti = 0;
        else {
            int out2;
            int r = Trans_Find(name, Lookup_DataByHandleOrZero(h), &trans, &out2);
            ti = trans;
            if (r >= 0 && trans->count1c < 1)
                ti = 0;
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
    if (ti->keys != 0 && ti->keys->count > 0) {
        float sx, sy;
        if (Keys_Eval(ti->keys->data, rect, &sx, &sy) >= 0) {
            XuiGetPropertyPair(h, &fx, &fy);
            if (sx > g_zeroF) {
                float t = rect[0] / sx;
                rect[0] = t * fx;
            }
            if (sy > g_zeroF) {
                float t = rect[1] / sy;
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
        if (hp != 0) {
            hp->ref = 1;
            new (&hp->data) TLData();
            tl = &hp->data;
        } else {
            tl = 0;
        }
        if (tl == 0) {
            hr = 0x8007000e;
            goto cleanup;
        }
        hr = Story_Build(h, ti->f20, tl, 0, 0);
        if (hr >= 0) {
            Storyboard* sb = (Storyboard*)GameAlloc(0x50);
            Storyboard* s = sb != 0 ? sb->Init() : 0;
            if (s != 0) {
                Story_SetData(s, tl, 1);
                Xui_AddStory(hTL, s);
                Xui_Play(hTL, 0, 0, Story_GetLength(s), 1, 0);
                Story_Release(s, 0);
                e->flags |= 2;
                return 0;
            }
            hr = 0x8007000e;
        }
        tl->Release(3);
    }
cleanup:
    if (hTL != 0)
        Xui_DestroyObject(hTL);
    return hr;
}
