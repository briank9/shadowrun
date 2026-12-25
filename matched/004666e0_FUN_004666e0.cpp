// STATUS: MATCH
// NAME: Mem_AllocFrom
// DOES: [Memory] Gets memory from the given memory object, or from the heap when there is none.
struct V4666e0 {
  int x;
};
typedef int (__thiscall *VF4666e0)(void*, int);
int __stdcall Tail_4665d0(int x, int y);
// FUNCTION: 004666e0
int __stdcall FUN_004666e0(void* p, int x, int y) {
  if (p) return ((VF4666e0)(*(void***)p)[0])(p, x);
  return Tail_4665d0(x, y);
}
