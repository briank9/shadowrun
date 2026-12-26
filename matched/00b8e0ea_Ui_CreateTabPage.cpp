// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Switches a tab scene to its present tab: plays the frames of the change, tells the old tab, hides it and shows and focuses the new one.
// NAME: XuiTabScene_Switch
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

int __cdecl w__vswprintf(wchar_t* buf, const wchar_t* fmt, ...);
long __stdcall Xui_PropagateToChildrenChecked(int h, int a, int b, int c, int d, int e);
long __stdcall Resource_InvokeChainInitOneField(int h, int v);
long __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
long __stdcall Xui_FindNamedEntryChecked(int h, const wchar_t* name, int* out);
int __stdcall Table_FindMatchingSlot(int h);
int __stdcall Slot_FindIndexForHandle(int s);
long __stdcall Tree_EnumerateChildrenRecursive(int h, int idx, int f);

struct XuiTransition {
    int h0;
    unsigned flags;
    unsigned count;
    unsigned index;
    int obj;
    long Ui_CreateTabPage(int a, int b, int c);
};

// FUNCTION: 00b8e0ea
long XuiTransition::Ui_CreateTabPage(int a, int b, int c)
{
    if (a != -1) {
        flags |= 8;
        long hr = Xui_PropagateToChildrenChecked(h0, a, a, b, 1, 0);
        if (hr < 0)
            return hr;
    }
    XUIMessage msg;
    msg.Init(0x7f1);
    if (obj != 0) {
        if (!(flags & 0x20))
            Resource_InvokeChainInitOneField(obj, 0);
        Resource_InvokeChainForHandle(obj, &msg);
    }
    wchar_t buf[26];
    w__vswprintf(buf, L"Tab%u", index + 1);
    obj = 0;
    Xui_FindNamedEntryChecked(h0, buf, &obj);
    if (obj != 0) {
        Resource_InvokeChainInitOneField(obj, 1);
        if (c) {
            int s = Table_FindMatchingSlot(h0);
            if (s)
                Tree_EnumerateChildrenRecursive(obj, Slot_FindIndexForHandle(s), 1);
            else
                Tree_EnumerateChildrenRecursive(obj, 0xff, 1);
        }
        msg.Init(0x7f0);
        Resource_InvokeChainForHandle(obj, &msg);
    }
    return 0;
}
