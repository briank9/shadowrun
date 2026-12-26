// STATUS: MATCH (2-arg twin of 00b891ba under /O1 /Oy- /GS- /Gy)
// FLAGS: /O1 /Oy- /GS- /Gy
// DOES: [UI] Sets the text of a control with message 0x7E0.
// NAME: XuiControlSetTextB
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct XUIMessage {
    unsigned cbSize; unsigned dwMessage; unsigned dwFlags; unsigned cbData; void* pvData;
    __declspec(noinline) void Init(unsigned id);
};
__declspec(noinline) void XUIMessage::Init(unsigned id) {
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
}
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData) {
    pMsg->pvData = pData;
    memset(pData, 0, cbData);
    pMsg->cbData = cbData;
}
struct XUIData {
    int f0; int f4; int f8; int fc;
    char pad0[24];
};
static __declspec(noinline) void __stdcall Rec_InitTag7E0StoreFourB(XUIMessage* pMsg, XUIData* pData, int a0, int a4, int a8, int ac) {
    pMsg->Init(0x7e0);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0; pData->f4 = a4; pData->f8 = a8; pData->fc = ac;
}
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
int __stdcall FUN_00b75ba6(int h);

// FUNCTION: 00b9b06d
int __stdcall Resource_InvokeChainInit7E0Four(int hObj, int a1) {
    XUIMessage msg;
    XUIData d;
    Rec_InitTag7E0StoreFourB(&msg, &d, 0, 0, 0, a1);
    return Resource_InvokeChainForHandle(FUN_00b75ba6(hObj), &msg);
}
