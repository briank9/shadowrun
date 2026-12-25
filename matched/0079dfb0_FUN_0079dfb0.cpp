// STATUS: MATCH
// DOES: [Containers] Passes its arguments on unchanged to a function that moves a range of entries; a compiler helper.
// Tail-forwarding wrapper: passes its 4 pointer args through and jumps to the target with two zero int args
// (the zero comes from a union char/int temp read back as an int, same as the original's byte store + dword read).
void* __cdecl WrapTagTail_Target(void* a, void* b, void* c, void* d, int t1, int t2);
// FUNCTION: 0079dfb0 ?WrapTagTail@@YAPAXPAX000HH@Z
void* __cdecl WrapTagTail(void* a, void* b, void* c, void* d, int p4, int p5) {
  union U { char c; int i; } u;
  u.c = 0;
  return WrapTagTail_Target(a, b, c, d, *(volatile int*)&u.i, u.i);
}
