// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Gives the focus of a player to a menu element, or to the first one below it that takes it.
// NAME: XuiElementInitUserFocus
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


struct D_fca8 {
    int v;
};

static __declspec(noinline) void __stdcall Alloc_TypedRecordB_Zeroed(XUIMessage* pMsg, D_fca8* pData)
{
    pMsg->Init(0xb);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
}


extern int g_depth;
int __stdcall Handle_ToObject(int h);
int __stdcall Resource_InvokeChainForHandle(int obj, XUIMessage* m);
int __stdcall Xui_RegisterSlot(int h, unsigned char slot);
int __stdcall Iter_First(int h, int* out);
int __stdcall Iter_Next(int h, int* out);

// FUNCTION: 00b83e1d
int __stdcall Tree_EnumerateChildrenRecursive(int h, unsigned char slot, int bCount)
{
    XUIMessage msg;
    D_fca8 d;
    if (bCount != 0)
        g_depth++;
    int obj = Handle_ToObject(h);
    Alloc_TypedRecordB_Zeroed(&msg, &d);
    int hr = Resource_InvokeChainForHandle(obj, &msg);
    if (hr >= 0) {
        if (d.v != 0) {
            hr = Xui_RegisterSlot(obj, slot);
        } else {
            if (msg.dwFlags == 0) {
                h = 0;
                Iter_First(obj, &h);
                while (h != 0) {
                    if (Tree_EnumerateChildrenRecursive(h, slot, bCount) == 0)
                        break;
                    Iter_Next(h, &h);
                }
                if (h != 0)
                    goto done;
            }
            hr = 0x80004005;
        }
    }
done:
    if (bCount != 0)
        g_depth--;
    return hr;
}
