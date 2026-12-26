// STATUS: MATCH
// DOES: [UI] Destroys the lock at +0x10 of the object and calls Obj_ReleaseArraysAndFree (00b991da); used by XuiLock_Cleanup_01988704 and 2 more functions.
// CriticalObj_Destroy: DeleteCriticalSection(this+0x10), then tail-calls the base's unlink-and-delete.
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct Node {
  void Node_UnlinkAndDelete();
};

struct CriticalObj : Node {
  char pad_0[0x10];
  void CriticalObj_Destroy();
};

// FUNCTION: 00b99402
void CriticalObj::CriticalObj_Destroy() {
  DeleteCriticalSection((char*)this + 0x10);
  Node::Node_UnlinkAndDelete();
}
