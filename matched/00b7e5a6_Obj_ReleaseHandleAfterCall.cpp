// STATUS: MATCH
// FILLER: _ReadWriteBarrier() is a no-code knob: it makes cl read o->handle again after InitMsg. The static noinline helpers stand in this file so that cl passes their pointers in registers.
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Sends a message about a timeline to the menu object it belongs to and to the parents of the object.
// NAME: XuiTimeline_NotifyBubble
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct XUIMessage { unsigned cbSize, dwMessage, dwFlags, cbData; void* pvData; __declspec(noinline) void Init(unsigned id); };
__declspec(noinline) void XUIMessage::Init(unsigned id) { memset(this, 0, sizeof(*this)); cbSize = sizeof(*this); dwMessage = id; }
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{ pMsg->pvData = pData; memset(pData, 0, cbData); pMsg->cbData = cbData; }
struct XUIData { int x; };
static __declspec(noinline) void __stdcall InitMsg(XUIMessage* pMsg, XUIData* pData, int id, int v)
{ pMsg->Init(id); _XuiMessageExtra(pMsg, pData, sizeof(*pData)); pData->x = v; }
struct Obj { int handle; };
void __stdcall Tree_VisitAncestorsCallback(int h, XUIMessage* m);
// FUNCTION: 00b7e5a6 ?Obj_ReleaseHandleAfterCall@@YGXPAUObj@@H@Z
void __stdcall Obj_ReleaseHandleAfterCall(Obj* o, int id) {
    if (o->handle != 0) { XUIMessage msg; XUIData d; InitMsg(&msg, &d, id, o->handle); _ReadWriteBarrier(); Tree_VisitAncestorsCallback(o->handle, &msg); } // FILLER: see the header
}
