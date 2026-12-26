// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends the message 0x2A to the linked scene or to the linked scenes nearby when a transition mark (1 or 2) is set there.
// NAME: XuiScene_FinishTransitions_00b80e46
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

extern int g_elemClass;
XuiElem* __stdcall Lookup_ResolveHandleToValue(int h, int cls);
int __stdcall Wrap_LookupStringResult(int h);
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

// FUNCTION: 00b80e46
int __stdcall Xui_SetDirtyFlagsRecursive(int hObj)
{
    XUIMessage msg;
    XuiElem* p = Lookup_ResolveHandleToValue(hObj, g_elemClass);
    if (p == 0)
        return 0x80070057;
    if (p->hLinked != 0) {
        XuiElem* q = Lookup_ResolveHandleToValue(p->hLinked, g_elemClass);
        if (q != 0 && (q->flags & 3) != 0) {
            msg.Init(0x2a);
            Resource_InvokeChainForHandle(p->hLinked, &msg);
        }
    } else {
        int hParent = Wrap_LookupStringResult(hObj);
        if (hParent != 0) {
            XuiElem* q = Lookup_ResolveHandleToValue(hParent, g_elemClass);
            if (q != 0 && (q->flags & 3) != 0) {
                msg.Init(0x2a);
                Resource_InvokeChainForHandle(hParent, &msg);
            }
        }
    }
    if ((p->flags & 3) != 0) {
        msg.Init(0x2a);
        Resource_InvokeChainForHandle(hObj, &msg);
    }
    return 0;
}
