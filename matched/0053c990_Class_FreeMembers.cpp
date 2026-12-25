// STATUS: MATCH
// DOES: [Memory] Destructor of a list with two buffers; frees the object if asked.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct T {
  void* a; int pad4; void* b;
  T* FreeMembers(unsigned char flags);
};
// FUNCTION: 0053c990
T* T::FreeMembers(unsigned char flags) {
  if (b) Mem_FreeOrRelease(b, g_heap);
  if (a) Mem_FreeOrRelease(a, g_heap);
  if (flags & 1) Mem_FreeOrRelease(this, g_heap);
  return this;
}
