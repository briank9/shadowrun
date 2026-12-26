// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Asks a menu element and its parents (message 0x18) for the path of the file the scene was loaded from.
// NAME: XuiElement_GetScenePath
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
};

static __declspec(noinline) void __stdcall Alloc_TypedRecord22_ZeroField_00b74ab1(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x22);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = 0;
}

int __stdcall Handle_ToObject(int h);
int __stdcall Tree_VisitAncestorsCallback(int obj, XUIMessage* m);

// FUNCTION: 00b7b751
int __stdcall Lookup_DataByHandleOrZero(int h)
{
    XUIMessage msg;
    XUIData d;
    Alloc_TypedRecord22_ZeroField_00b74ab1(&msg, &d);
    if (Tree_VisitAncestorsCallback(Handle_ToObject(h), &msg) < 0)
        return 0;
    return d.f0;
}
