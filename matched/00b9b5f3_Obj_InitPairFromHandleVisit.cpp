// STATUS: MATCH
// NOTE: The static noinline helpers stand in this file so that cl passes their pointers in registers.
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Tells the parents of an edit field about an event (message 0xE): 0xC the selection changed, 0xD the text changed.
// NAME: XuiMultilineEdit_Notify
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct XUIMessage { unsigned cbSize, dwMessage, dwFlags, cbData; void* pvData; __declspec(noinline) void Init(unsigned id); };
__declspec(noinline) void XUIMessage::Init(unsigned id) { memset(this, 0, sizeof(*this)); cbSize = sizeof(*this); dwMessage = id; }
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{ pMsg->pvData = pData; memset(pData, 0, cbData); pMsg->cbData = cbData; }
struct XUIData { int f0; int f4; char pad0[8]; };
static __declspec(noinline) void __stdcall InitMsg_00b9ab72(XUIMessage* pMsg, XUIData* pData, int a0, int a4)
{ pMsg->Init(0xe); _XuiMessageExtra(pMsg, pData, sizeof(*pData)); pData->f0 = a0; pData->f4 = a4; }
void __stdcall Tree_VisitAncestorsCallback(int h, XUIMessage* m);
int __stdcall FUN_00b75ba6(int h);
struct Obj { int h; void InitPairFromHandleVisit(int p); };
// FUNCTION: 00b9b5f3 ?InitPairFromHandleVisit@Obj@@QAEXH@Z
void Obj::InitPairFromHandleVisit(int p) {
    int v = FUN_00b75ba6(h); XUIMessage msg; XUIData d; InitMsg_00b9ab72(&msg, &d, p, v); Tree_VisitAncestorsCallback(v, &msg);
}
