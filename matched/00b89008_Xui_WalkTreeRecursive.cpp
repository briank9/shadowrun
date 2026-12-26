// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends the message 5 with three values to a menu element and everything below it; used when a part of the tree is put in or taken out.
// NAME: XuiElement_NotifyTreeMoved_00b89008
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

struct XUIData {
    int f0;
    int f4;
    int f8;
};

static __declspec(noinline) void __stdcall Init_ZeroedThreeFieldStruct(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8)
{
    pMsg->Init(0x5);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
    pData->f8 = a8;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

extern int __stdcall FirstChild(int, int *);
extern int __stdcall NextChild(int, int *);

// FUNCTION: 00b89008
int __stdcall WalkTree(int node, int id, int a, int b) {
    XUIMessage msg;
    XUIData data;
    Init_ZeroedThreeFieldStruct(&msg, &data, id, a, b);
    int result = Resource_InvokeChainForHandle(node, &msg);
    if (result < 0 && result != (int)0x80300026) return result;
    int child = 0;
    FirstChild(node, &child);
    while (child) {
        result = WalkTree(child, id, node, node);
        if (result < 0) return result;
        result = NextChild(child, &child);
        if (result < 0) return result;
    }
    return 0;
}
