// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Sets the volume of a sound in decibels (message 0x7FA).
// NAME: XuiSoundSetVolume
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
    float f0;
};
static __declspec(noinline) void __stdcall Rec_InitTag7FaStoreOne(XUIMessage* pMsg, XUIData* pData, float a0)
{
    pMsg->Init(0x7fa);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
}
int __stdcall FUN_00b75ba6(int h);
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
// FUNCTION: 00b98d66
long __stdcall SendValue(int h, float f)
{
    long hr = 0x80070057;
    if (h) {
        XUIMessage msg;
        XUIData d;
        Rec_InitTag7FaStoreOne(&msg, &d, f);
        hr = Resource_InvokeChainForHandle(FUN_00b75ba6(h), &msg);
    }
    return hr;
}
