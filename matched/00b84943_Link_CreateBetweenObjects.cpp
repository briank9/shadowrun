// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Goes from one scene to the next one: links both, gives the new one the focus of the player and starts both transitions; the old one stays or disappears.
// NAME: XuiSceneNavigateForward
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

struct XuiElem {
    char pad0[0x24];
    int hLinked;
    char pad28[0x10];
    unsigned char flags;
};

static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{
    pMsg->pvData = pData;
    memset(pData, 0, cbData);
    pMsg->cbData = cbData;
}
struct XUIData2B { int hLink; };
static __declspec(noinline) void __stdcall Alloc_TypedRecord2B_Field(XUIMessage* pMsg, XUIData2B* pData, int h)
{
    pMsg->Init(0x2b);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->hLink = h;
}

extern int g_elemClass;
XuiElem* __stdcall Lookup_ResolveHandleToValue(int h, int cls);
int __stdcall Handle_Resolve(int h);
unsigned char __stdcall Xui_GetDefaultPos(int h);
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Xui_IsBusy(int obj, int x);
int __stdcall Xui_SetDirtyFlagsRecursive(int obj);
int __stdcall Xui_GetParent(int obj, int* out);
int __stdcall Xui_GetLastChild(int obj, int* out);
int __stdcall Xui_InsertAfter(int hParent, int obj, int a, int b);
int __stdcall Xui_SendMessage(int obj, XUIMessage* m);
int __stdcall Xui_SetPos(int obj, unsigned char pos, int flag);
int __stdcall Xui_Notify(int obj, int x);
int __stdcall Xui_Refresh(int obj, int x);
int __stdcall Xui_Finish(int obj);

// FUNCTION: 00b84943
int __stdcall Link_CreateBetweenObjects(int hA, int bKeep, int hB, unsigned char pos)
{
    XUIMessage msg;
    XUIData2B d;
    if (pos >= 4 && pos != 0xff && pos != 0xfe && pos != 0xfd)
        return 0x80070057;
    if (hA == 0 || hB == 0)
        return 0x80070057;
    int a = Handle_Resolve(hA);
    int b = Handle_Resolve(hB);
    if (pos == 0xfd)
        pos = Xui_GetDefaultPos(a);
    Alloc_TypedRecord2B_Field(&msg, &d, b);
    Resource_InvokeChainForHandle(a, &msg);
    int x = d.hLink;
    if (x == 0)
        return 1;
    if (Xui_IsBusy(x, a) != 0)
        return 0x8000ffff;
    Xui_SetDirtyFlagsRecursive(a);
    int hCur = 0;
    Xui_GetParent(x, &hCur);
    if (hCur == 0) {
        Xui_GetParent(a, &hCur);
        if (hCur == 0)
            return 0x8030000b;
        int hLast;
        Xui_GetLastChild(a, &hLast);
        int hr = Xui_InsertAfter(hCur, x, a, hLast);
        if (hr < 0)
            return hr;
    }
    msg.Init(0x29);
    Xui_SendMessage(x, &msg);
    if (pos != 0xfe)
        Xui_SetPos(x, pos, 1);
    Xui_Notify(a, 0);
    Xui_Notify(x, 0);
    XuiElem* e = Lookup_ResolveHandleToValue(a, g_elemClass);
    if (e != 0)
        e->hLinked = x;
    if (bKeep != 0)
        Xui_Refresh(a, 0);
    else
        Xui_Refresh(a, 1);
    Xui_Finish(x);
    return 0;
}
