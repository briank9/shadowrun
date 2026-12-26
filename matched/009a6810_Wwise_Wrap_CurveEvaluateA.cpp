// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Audio] Calls Wwise::CurveTable_Get (009c14e0) on the value at +0x00 of the object with the argument; used by Wwise::Serialize_SwapTypedField.
// Thunk_ClientUpdateActiveCount: loads the pointer at this+0 and tail-jumps to the target (mov ecx,[ecx]; jmp 0x85fde0).

struct ClientUpdateTarget {
  void ClientUpdateActiveCount();
};

struct ClientUpdateThunk {
  ClientUpdateTarget* inner;
  void Thunk_ClientUpdateActiveCount();
};

// FUNCTION: 009a6810
void ClientUpdateThunk::Thunk_ClientUpdateActiveCount() {
  inner->ClientUpdateActiveCount();
}
