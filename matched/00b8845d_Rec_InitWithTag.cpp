// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills a menu message: size, number and data block.
// NAME: XuiMessage_Init_00b8845d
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
struct XUIMessageA { int a; int b; int c; };

// FUNCTION: 00b8845d ?Init@XUIMessage@@QAEXI@Z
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
//
static __declspec(noinline) void __stdcall XuiMessageA(XUIMessage* pMsg, XUIMessageA* pData, int a, int b, int c)
{
    pMsg->Init(5);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->a = a;
    pData->b = b;
    pData->c = c;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);

int __stdcall Caller(int hObj, int hParent)
{
    XUIMessage msg;
    XUIMessageA da;
    XuiMessageA(&msg, &da, 1, 0, hParent);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
