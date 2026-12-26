// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks the control around an image presenter for the picture (message 0x7E1) and loads it when it has changed.
// NAME: XuiImagePresenter_Update
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
#include <wchar.h>
#pragma intrinsic(wcscmp)
typedef long HRESULT;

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
    int f4;
    int f8;
    int changed;
    wchar_t* str;
    void* obj;
    void* val;
};

static __declspec(noinline) void __stdcall Rec_InitTag7E1StoreThree(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8)
{
    pMsg->Init(0x7e1);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f8 = a8;
    pData->f4 = a4;
}

HRESULT __stdcall Resource_InvokeChainForHandle(void* h, XUIMessage* m);
void* __stdcall Xui_FindAncestorOfClass(void* h);
int __stdcall Accessor_GetField8OrZero(void* o);
HRESULT __stdcall WStr_AssignAlloc(wchar_t** dst, const wchar_t* src);

struct Loader {
    wchar_t* str;
    void Reset();                                            // 0x00b8d1eb
    void BindTarget(void* target, void* obj);                // 0x00b8d242
    HRESULT LoadByExtension(void* a, void* b, void* target); // 0x00b8d282
};

struct Input {
    void* hObj;          // +0x00
    Loader loader;       // +0x04
    char pad8[4];
    char dirty;          // +0x0c
    char pad0d[0x78 - 0x0d];
    int f78;             // +0x78
    int state;           // +0x7c
    char pad80[8];
    void* target;        // +0x88
    void* parent;        // +0x8c
    int f90;             // +0x90
    int field8;          // +0x94
    HRESULT UpdateStateFromSource();
};

// FUNCTION: 00b8da1b
HRESULT Input::UpdateStateFromSource()
{
    if (parent == 0)
        parent = Xui_FindAncestorOfClass(hObj);
    void* p = parent;
    if (p == 0)
        return 0;
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7E1StoreThree(&msg, &d, 0, f90, 0);
    HRESULT hr = Resource_InvokeChainForHandle(p, &msg);
    if (hr < 0)
        return hr;
    int s;
    if (d.obj != 0)
        s = 4;
    else if (d.str != 0)
        s = 2;
    else if (d.val != 0)
        s = 3;
    else
        s = 1;
    if (d.changed == 0 && s == state && (s != 3 || d.val == target) &&
        (s != 4 || (field8 == Accessor_GetField8OrZero(d.obj) && d.obj == target))) {
        if (s != 2)
            return 0;
        if (loader.str != 0 && wcscmp(loader.str, d.str) == 0)
            return 0;
    }
    loader.Reset();
    if (s == 4) {
        target = d.obj;
        field8 = Accessor_GetField8OrZero(d.obj);
        f78 = 1;
    } else if (s == 2) {
        hr = loader.LoadByExtension(parent, d.str, hObj);
        if (hr < 0)
            return hr;
        WStr_AssignAlloc(&loader.str, d.str);
    } else if (s == 3) {
        loader.BindTarget(hObj, d.val);
    }
    state = s;
    dirty = 1;
    return 0;
}

void Caller(Input* i) { i->UpdateStateFromSource(); }
