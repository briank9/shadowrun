// STATUS: 75.0% add esp,4 after the cdecl call is emitted as pop ecx; tried /O1 /Gy, /Os, /O2 /Oy- (no better)
// Passes the pointer at this+0xb0 to the cdecl helper at 0x611d40 (caller cleans up with add esp, 4).
void __cdecl Release_0x611d40(void* p);

struct ReleaseHolder {
  char pad_0[0xb0];
  void* member_b0;
  void ReleaseMember0xB0();
};

// FUNCTION: 0060bdf0
void ReleaseHolder::ReleaseMember0xB0() {
  Release_0x611d40(member_b0);
}
