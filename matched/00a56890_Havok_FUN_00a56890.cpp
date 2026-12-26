// STATUS: MATCH
// DOES: [Physics] Calls virtual function 07 of the object with the same arguments and returns the first argument.
// NAME: Havok_CallVirtual_07_00a56890
struct V56890 {
  void* Fwd(void* a1, int a2, int a3);
};

// FUNCTION: 00a56890
void* V56890::Fwd(void* a1, int a2, int a3) {
  ((void* (__thiscall*)(void*, void*, int, int))((*(void***)this)[0x1c / 4]))(this, a1, a2, a3);
  return a1;
}
