// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] If a scene is marked for it (4), asks upwards for the path of its file and has the whole tree take over its texts again (message 0x1F).
// NAME: XuiScene_ApplyPendingStrings_00b83101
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


struct D_fe0a {
    int f0;
};

static __declspec(noinline) void __stdcall Obj_ZeroInitBase0x18(XUIMessage* pMsg, D_fe0a* pData)
{
    pMsg->Init(0x18);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = 0;
}


struct XuiElem {
    char pad0[0x24];
    int hLinked;
    char pad28[0x10];
    unsigned int flags;
};
extern int g_elemClass;
XuiElem* __stdcall Lookup_ResolveHandleToValue(int h, int cls);
int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);
int __stdcall Iter_Parent(int h, int* out);
void __stdcall Wrap_InitWithFlags1f(int h);

// FUNCTION: 00b83101
void __stdcall Xui_ApplyFlag4ChildrenLoop(int h, int start)
{
    XUIMessage msg;
    XuiElem* e = Lookup_ResolveHandleToValue(h, g_elemClass);
    if (e != 0 && (e->flags & 4) != 0) {
        int cur = start;
        int last;
        h = cur;
        do {
            last = cur;
            Obj_ZeroInitBase0x18(&msg, (D_fe0a*)&start);
            Resource_InvokeChainForHandle(Handle_ToObject(cur), &msg);
            if (start != 0)
                break;
            Iter_Parent(cur, &h);
            cur = h;
        } while (cur != 0);
        Wrap_InitWithFlags1f(last);
        e->flags &= ~4;
    }
}
