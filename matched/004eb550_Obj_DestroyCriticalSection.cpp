// STATUS: MATCH
// DOES: [Core] Destroys an object that has its own critical section: deletes the critical section at offset 0x10 and runs the destructor of the rest.
// CriticalObj_Destroy: DeleteCriticalSection(this+0x10), then tail-calls the base's unlink-and-delete.
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct Node {
  void Node_UnlinkAndDelete();
};

struct CriticalObj : Node {
  char pad_0[0x10];
  void CriticalObj_Destroy();
};

// FUNCTION: 004eb550
void CriticalObj::CriticalObj_Destroy() {
  DeleteCriticalSection((char*)this + 0x10);
  Node::Node_UnlinkAndDelete();
}
