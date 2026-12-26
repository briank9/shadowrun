// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Goes back from a scene to an earlier one: drops the scenes in between, gives the old scene its focus again and starts both transitions.
// NAME: XuiSceneNavigateBack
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
struct XUIData1A { int h; };
static __declspec(noinline) void __stdcall Alloc_TypedRecord1A_Field(XUIMessage* pMsg, XUIData1A* pData, int h)
{
    pMsg->Init(0x1a);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->h = h;
}

extern int g_elemClass;
XuiElem* __stdcall Lookup_ResolveHandleToValue(int h, int cls);
int __stdcall Handle_Resolve(int h);
unsigned char __stdcall Xui_GetDefaultPos(int h);
int __stdcall Xui_GetParentObj(int obj);
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Xui_IsBusy(int obj, int x);
void __stdcall Xui_Release(int r);
int __stdcall Xui_SetDirtyFlagsRecursive(int obj);
int __stdcall Xui_GetParent(int obj, int* out);
int __stdcall Xui_GetPrevSibling(int obj, int* out);
int __stdcall Xui_InsertAfter(int hParent, int obj, int a, int b);
int __stdcall Xui_SendMessage(int obj, XUIMessage* m);
int __stdcall Xui_Unlink(int a, int b);
int __stdcall Xui_SetPos(int obj, unsigned char pos, int flag);
int __stdcall Xui_Notify(int obj, int x);
void __stdcall Xui_FinishA(int obj);
void __stdcall Xui_FinishB(int obj);

// FUNCTION: 00b84a8e
int __stdcall Xui_MoveElementToParent(int hA, int hB, unsigned char pos)
{
    XUIMessage msg;
    XUIData1A d;
    if ((pos < 4 || pos == 0xff || pos == 0xfe || pos == 0xfd) && hA != 0 && hB != 0) {
        int a = Handle_Resolve(hA);
        int b = Handle_Resolve(hB);
        if (pos == 0xfd)
            pos = Xui_GetDefaultPos(a);
        hB = Xui_GetParentObj(a);
        int cur = hB;
        hA = hB;
        while (cur != b) {
            if (cur == 0)
                return 0x8000ffff;
            hA = cur;
            cur = Xui_GetParentObj(cur);
        }
        Xui_SetDirtyFlagsRecursive(a);
        if (cur != hB) {
            int r = Xui_IsBusy(a, cur);
            Xui_IsBusy(hA, 0);
            Xui_Release(r);
        }
        hA = 0;
        Xui_GetParent(b, &hA);
        if (hA == 0) {
            Xui_GetParent(a, &hA);
            if (hA == 0)
                return 0x8030000b;
            Xui_GetPrevSibling(a, &hB);
            int hr = Xui_InsertAfter(hA, b, hB, a);
            if (hr < 0)
                return hr;
            msg.Init(0x29);
            Xui_SendMessage(b, &msg);
        }
        Xui_Unlink(a, b);
        Alloc_TypedRecord1A_Field(&msg, &d, a);
        Resource_InvokeChainForHandle(b, &msg);
        if (pos != 0xfe)
            Xui_SetPos(b, pos, 1);
        Xui_Notify(a, 0);
        Xui_Notify(b, 0);
        XuiElem* e = Lookup_ResolveHandleToValue(b, g_elemClass);
        if (e != 0)
            e->hLinked = a;
        Xui_FinishA(a);
        Xui_FinishB(b);
        return 0;
    }
    return 0x80070057;
}
