// STATUS: 41.5% original loop keeps first in esi and computes src-dst difference for the float copy; not resolved
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct __declspec(align(16)) E16 { int a; int b; float c;
  E16& operator=(const E16& o) { c = o.c; a = o.a; b = o.b; return *this; } };
E16* Move_backward16(E16* first, E16* last, E16* dest) {
  while (last != first) { E16* t = last - 1; --dest; *dest = *t; --last; }
  return dest;
}
// FUNCTION: 0059ec80
