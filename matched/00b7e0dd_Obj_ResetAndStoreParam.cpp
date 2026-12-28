// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills a menu message about a timeline with its number and one value.
// NAME: XuiMessage_InitTimeline_00b7e0dd
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct XUIMessage { unsigned cbSize, dwMessage, dwFlags, cbData; void* pvData; __declspec(noinline) void Init(unsigned id); };
__declspec(noinline) void XUIMessage::Init(unsigned id) { memset(this, 0, sizeof(*this)); cbSize = sizeof(*this); dwMessage = id; }
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{ pMsg->pvData = pData; memset(pData, 0, cbData); pMsg->cbData = cbData; }
struct XUIData { int x; };
// FUNCTION: 00b7e0dd
static __declspec(noinline) void __stdcall InitMsg(XUIMessage* pMsg, XUIData* pData, int id, int v)
{
    pMsg->Init(id);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->x = v;
}
int __stdcall Send(int h, XUIMessage* m);
int __stdcall Caller(int h, int id, int v) { XUIMessage msg; XUIData d; InitMsg(&msg, &d, id, v); return Send(h, &msg); }
