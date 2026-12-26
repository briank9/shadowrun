// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the previous control in the tree that can take the focus.
// NAME: XuiNavigate_PreviousInTree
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


struct D_ff44 {
    int f0;
    int f4;
    int f8;
    int fc;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord800_Pair(XUIMessage* pMsg, D_ff44* pData, int a0, int a4)
{
    pMsg->Init(0x800);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}


extern int g_cls2;
int __stdcall Iter_Next2(int h, int* out);
int __stdcall Iter_Parent(int h, int* out);
int __stdcall Iter_FindMatchingEntry(int h, int a, int b);
int __stdcall Lookup_GetValueWithFetch(int h);
int __stdcall Lookup_GetValueByHandle(int h);
int __stdcall Com_QueryPropertyValue(int h, int* out);
void* __stdcall Lookup_ResolveHandleToValue(int h, int cls);
int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);

// FUNCTION: 00b82bb0
int __stdcall Ui_ForEachMatching(int h, int a, int b)
{
    XUIMessage msg;
    D_ff44 d;
    int v;
    int root;
    do {
        root = h;
        Iter_Next2(root, &h);
        while (h != 0) {
            int cur = h;
            if ((b == 0 || Lookup_GetValueWithFetch(cur) != 0) &&
                (a == 0 || Lookup_GetValueByHandle(cur) != 0) &&
                Com_QueryPropertyValue(cur, &v) >= 0 && v != 0 &&
                Lookup_ResolveHandleToValue(cur, g_cls2) != 0) {
                Alloc_TypedRecord800_Pair(&msg, &d, 3, Handle_ToObject(cur));
                Resource_InvokeChainForHandle(Handle_ToObject(cur), &msg);
                if (msg.dwFlags != 0 && d.fc == 0 && d.f8 != 0)
                    return d.f8;
                return Handle_ToObject(cur);
            }
            Iter_Next2(cur, &h);
        }
        Iter_Parent(root, &h);
    } while (h != 0);
    return Iter_FindMatchingEntry(root, a, b);
}
