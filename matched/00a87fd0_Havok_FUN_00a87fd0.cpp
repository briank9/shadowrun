// STATUS: MATCH
// DOES: [Physics] Calls virtual function 01 of the fourth argument with the first argument and the second argument; its address is used by hkPhantomAgent_register_00a88200.
// NAME: Havok_CallVirtual_01_00a87fd0
// FUNCTION: 00a87fd0
void __cdecl Fwd_a87fd0(int p1, int p2, int p3, void* obj) {
  ((void (__thiscall*)(void*, int, int))((*(void***)obj)[1]))(obj, p1, p2);
}
