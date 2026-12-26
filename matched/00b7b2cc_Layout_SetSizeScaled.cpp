// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Gives a menu element a new size (not below 0, stretched with its parent when it is anchored on both sides) and tells the element and its children.
// NAME: XuiElement_Resize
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
struct XUIMessageSize { float oldW; float oldH; float w; float h; };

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
static __declspec(noinline) void __stdcall XuiMessageSizeChanged(XUIMessage* pMsg, XUIMessageSize* pData, float a, float b, float c, float d)
{
    pMsg->Init(0x10);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->oldW = a;
    pData->oldH = b;
    pData->w = c;
    pData->h = d;
}
static __declspec(noinline) void __stdcall XuiMessageChildSize(XUIMessage* pMsg, XUIMessageSize* pData, float a, float b, float c, float d)
{
    pMsg->Init(8);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->oldW = a;
    pData->oldH = b;
    pData->w = c;
    pData->h = d;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Xui_GetHandle(int obj);   // 0xb75ba6

struct Parent {
    char pad_0[0xc];
    float w;            // +0xc
    float h;            // +0x10
    char pad_14[0xd8];
    unsigned char flags;  // +0xec
    char pad_ed[0xf];
    float baseW;        // +0xfc
    float baseH;        // +0x100
};

struct Elem { int hObj; };

struct Layout {
    int hObj;           // +0
    char pad_4[8];
    float w;            // +0xc
    float h;            // +0x10
    char pad_14[4];
    Elem* child;        // +0x18
    char pad_1c[0xc];
    Parent* parent;     // +0x28
    char pad_2c[0xb8];
    unsigned anchor;    // +0xe4
    char pad_e8[4];
    unsigned state;     // +0xec
    void SetSizeScaled(float w, float h);
};

// FUNCTION: 00b7b2cc
void Layout::SetSizeScaled(float nw, float nh)
{
    XUIMessage msg;
    XUIMessageSize data;
    if (nw < 0.0f) nw = 0.0f;
    if (nh < 0.0f) nh = 0.0f;
    Parent* p = parent;
    if (p && (p->flags & 0x20)) {
        unsigned a = anchor;
        if ((a & 5) == 5) nw = p->w * nw / p->baseW;
        if ((a & 10) == 10) nh = p->h * nh / p->baseH;
    }
    int wasSet = (state & 0x10) == 0x10;
    state |= 0x10;
    XuiMessageSizeChanged(&msg, &data, w, h, nw, nh);
    w = nw;
    h = nh;
    Resource_InvokeChainForHandle(Xui_GetHandle(hObj), &msg);
    if (!wasSet) state &= ~0x10;
    Elem* c = child;
    if (c) {
        XuiMessageChildSize(&msg, &data, w, h, nw, nh);
        Resource_InvokeChainForHandle(Xui_GetHandle(c->hObj), &msg);
    }
}
