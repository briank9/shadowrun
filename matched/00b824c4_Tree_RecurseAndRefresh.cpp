// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Sends a menu element and everything below it the message 5 (start), children first after the element, then the message 0x13.
// NAME: XuiElement_InitTree
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma function(memset)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned dwFlags;
    void* pvData;
    unsigned cbData;
};
struct XUIMessageA { int a; int b; int c; };
struct XUIMessageB { int a; };

static __declspec(noinline) void XuiMessage(XUIMessage* pMsg, unsigned dwMessage)
{
    memset(pMsg, 0, sizeof(*pMsg));
    pMsg->cbSize = sizeof(*pMsg);
    pMsg->dwMessage = dwMessage;
}
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{
    pMsg->pvData = pData;
    memset(pData, 0, cbData);
    pMsg->cbData = cbData;
}
static __declspec(noinline) void __stdcall XuiMessageA(XUIMessage* pMsg, XUIMessageA* pData, int a, int b, int c)
{
    XuiMessage(pMsg, 5);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->a = a;
    pData->b = b;
    pData->c = c;
}
static __declspec(noinline) void __stdcall XuiMessageB(XUIMessage* pMsg, XUIMessageB* pData, int a)
{
    XuiMessage(pMsg, 0x13);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->a = a;
}

int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall Handle_GetChildValue(int h, int* out);
int __stdcall Xui_QueryNodeName(int h, int* out);

// FUNCTION: 00b824c4
int __stdcall Tree_RecurseAndRefresh(int hObj, int hParent, int x)
{
    XUIMessage msg;
    XUIMessageA da;
    XUIMessageB db;
    XuiMessageA(&msg, &da, 1, 0, hParent);
    int hr = Resource_InvokeChainForHandle(hObj, &msg);
    if (hr < 0 && hr != (int)0x80300026)
        return hr;
    hParent = 0;
    Handle_GetChildValue(hObj, &hParent);
    while (hParent != 0) {
        hr = Tree_RecurseAndRefresh(hParent, hObj, 0);
        if (hr < 0)
            return hr;
        hr = Xui_QueryNodeName(hParent, &hParent);
        if (hr < 0)
            return hr;
    }
    XuiMessageB(&msg, &db, x);
    return Resource_InvokeChainForHandle(hObj, &msg);
}
