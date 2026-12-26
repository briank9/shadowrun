// STATUS: MATCH
// NOTE: The static noinline helpers stand in this file so that cl passes their pointers in registers.
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Presses a control for a player (message 0x7E5) and returns the answer, or 0 when the message fails.
// NAME: XuiControlPress
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct XUIMessage { unsigned cbSize, dwMessage, dwFlags, cbData; void* pvData; __declspec(noinline) void Init(unsigned id); };
__declspec(noinline) void XUIMessage::Init(unsigned id) { memset(this, 0, sizeof(*this)); cbSize = sizeof(*this); dwMessage = id; }
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{ pMsg->pvData = pData; memset(pData, 0, cbData); pMsg->cbData = cbData; }
struct XUIData { int f0; char f4; char pad1[7]; };
static __declspec(noinline) void __stdcall InitMsg(XUIMessage* pMsg, XUIData* pData, char a4)
{ pMsg->Init(0x7e5); _XuiMessageExtra(pMsg, pData, sizeof(*pData)); pData->f4 = a4; }
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);
// FUNCTION: 00ba1eca ?Xui_ReadValueOrZero2@@YGHHD@Z
int __stdcall Xui_ReadValueOrZero2(int handle, char x) {
  XUIMessage msg; XUIData d; InitMsg(&msg, &d, x);
  if (Resource_InvokeChainForHandle(handle, &msg) < 0) return 0; return d.f0;
}
