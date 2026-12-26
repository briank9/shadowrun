// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Puts the translated texts into a scene again when it knows the path of its file.
// NAME: XuiElement_ReapplyStrings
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
static __declspec(noinline) void __stdcall Rec_InitTag18Zeroed(XUIMessage* pMsg, XUIData* pData)
{
    pMsg->Init(0x18);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = 0;
}
int __stdcall FUN_00b75ba6(int h);
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
void __stdcall Xui_NotifyHandle(int x, int v);
// FUNCTION: 00b8aa67
void __stdcall ReleaseAndNotify(int h)
{
    XUIMessage msg;
    XUIData d;
    int x = FUN_00b75ba6(h);
    Rec_InitTag18Zeroed(&msg, &d);
    Resource_InvokeChainForHandle(x, &msg);
    if (d.f0 != 0) Xui_NotifyHandle(x, 0);
}
