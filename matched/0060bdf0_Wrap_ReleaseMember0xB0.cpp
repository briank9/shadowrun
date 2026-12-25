// STATUS: MATCH (returns the callee's result (add esp,4 not pop ecx))
// DOES: [Physics] Returns the game object of the body at offset 0xb0 that a ray has hit.
// Passes the pointer at this+0xb0 to the cdecl helper at 0x611d40 (caller cleans up with add esp, 4).
int __cdecl Release_0x611d40(void* p);

struct ReleaseHolder {
  char pad_0[0xb0];
  void* member_b0;
  int ReleaseMember0xB0();
};

// FUNCTION: 0060bdf0
int ReleaseHolder::ReleaseMember0xB0() {
  return Release_0x611d40(member_b0);
}
