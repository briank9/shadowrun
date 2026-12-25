// STATUS: MATCH (automatch: twin of 00861750)
// DOES: [Core] Counts the objects of a list that still exist.
// FLAGS: /O2 /Gy /EHsc
// FUN_00570540: loads the pointer at this+0 and tail-jumps to the target (mov ecx,[ecx]; jmp 0x85fde0).

struct ClientUpdateTarget {
  void ClientUpdateActiveCount();
};

struct ClientUpdateThunk {
  ClientUpdateTarget* inner;
  void FUN_00570540();
};

// FUNCTION: 00570540
void ClientUpdateThunk::FUN_00570540() {
  inner->ClientUpdateActiveCount();
}
