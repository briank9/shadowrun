// STATUS: MATCH
// DOES: [Network] Updates the packet with the state of the world that the first value points to.
// FLAGS: /O2 /Gy /EHsc
// Thunk_ClientUpdateActiveCount: loads the pointer at this+0 and tail-jumps to the target (mov ecx,[ecx]; jmp 0x85fde0).

struct ClientUpdateTarget {
  void ClientUpdateActiveCount();
};

struct ClientUpdateThunk {
  ClientUpdateTarget* inner;
  void Thunk_ClientUpdateActiveCount();
};

// FUNCTION: 00861750
void ClientUpdateThunk::Thunk_ClientUpdateActiveCount() {
  inner->ClientUpdateActiveCount();
}
