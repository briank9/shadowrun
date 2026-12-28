// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the menu message 0x10 with four numbers, the old and the new size of the parent.
// NAME: XuiMessage_Init10
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct XUIMessage { unsigned cbSize, dwMessage, dwFlags, cbData; void* pvData; __declspec(noinline) void Init(unsigned id); };
__declspec(noinline) void XUIMessage::Init(unsigned id) { memset(this, 0, sizeof(*this)); cbSize = sizeof(*this); dwMessage = id; }
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{ pMsg->pvData = pData; memset(pData, 0, cbData); pMsg->cbData = cbData; }
struct XUIData { float x, y, z, w; };
// FUNCTION: 00b7fc20
static __declspec(noinline) void __stdcall InitMsg(XUIMessage* pMsg, XUIData* pData, float a, float b, float c, float e)
{
    pMsg->Init(0x10);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->x = a; pData->y = b; pData->z = c; pData->w = e;
}
int __stdcall Send(int h, XUIMessage* m);
int __stdcall Caller(int h, float a, float b, float c, float e) { XUIMessage msg; XUIData d; InitMsg(&msg, &d, a, b, c, e); return Send(h, &msg); }
