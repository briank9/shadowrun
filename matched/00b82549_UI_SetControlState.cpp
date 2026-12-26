// STATUS: MATCH - the string lookup sits in the else arm and jumps back into the detach code
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Ends a transition of a scene: takes the scene out of the tree where the mode asks for it, allows input again, tells it with the message 0x1E and destroys it when the answer says so.
// NAME: XuiScene_EndTransition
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

struct D_fd5d {
    int f0;
};

static __declspec(noinline) void __stdcall Obj_InitZeroAndSet_00b7fd5d(XUIMessage* pMsg, D_fd5d* pData, int a0)
{
    pMsg->Init(0x2f);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}

struct D_ff99 {
    int f0;
    char pad0[4];
    int f8;
};

static __declspec(noinline) void __stdcall Ctor_InitSized30(XUIMessage* pMsg, D_ff99* pData, int a0, int a8)
{
    pMsg->Init(0x1e);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f8 = a8;
}

struct XuiElem {
    char pad0[0x24];
    int hLinked;
    char pad28[0x10];
    unsigned char flags;
};
extern int g_elemClass;
XuiElem* __stdcall Lookup_ResolveHandleToValue(int h, int cls);
int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);
int __stdcall Xui_ApplyFlagsInit(int h, unsigned flags);
int __stdcall Xui_Refresh(int h);
int __stdcall Wrap_LookupStringResult(int h);
int __stdcall Xui_Detach(int h, int x);
int __stdcall Obj_AllocZeroed0x1CAndInvoke(int h, int a);
int __stdcall Xui_Finish(int h);

__forceinline XuiElem* L(int h) { return Lookup_ResolveHandleToValue(h, g_elemClass); }
// FUNCTION: 00b82549
void __stdcall UI_SetControlState(int h, int state, int mode)
{
    XUIMessage msg;
    D_fd5d d;
    XUIMessage msg2;
    D_ff99 d2;
    if (mode == 1 || mode == 2) {
        Obj_InitZeroAndSet_00b7fd5d(&msg, &d, -1);
        Resource_InvokeChainForHandle(h, &msg);
        if (d.f0 != 0)
            Xui_ApplyFlagsInit(h, d.f0);
        Xui_Refresh(h);
    }
    int hp = 0;
    XuiElem* q = 0;
    XuiElem* p = Lookup_ResolveHandleToValue(h, g_elemClass);
    if (p == 0)
        return;

    if (p->hLinked != 0) {
      q = L(p->hLinked);
      if (q != 0 && (q->flags & 3) != 0) goto send3;
detach3:
      Xui_Detach(h, 1);
      if (p->hLinked != 0) { Xui_Detach(p->hLinked, 1); p->hLinked = 0; }
      else if (hp != 0) { Xui_Detach(hp, 1); if (q != 0) q->hLinked = 0; }
    } else {
      hp = Wrap_LookupStringResult(h);
      if (hp == 0) goto detach3;
      q = L(hp);
      if (q == 0 || (q->flags & 3) == 0) goto detach3;
    }
send3:

    Ctor_InitSized30(&msg2, &d2, state, mode);
    Resource_InvokeChainForHandle(Handle_ToObject(h), &msg2);
    if (state == 4)
        Obj_AllocZeroed0x1CAndInvoke(h, 0);
    if (d2.f8 == 2)
        Xui_Finish(h);
}
