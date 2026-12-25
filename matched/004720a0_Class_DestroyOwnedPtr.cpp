// STATUS: MATCH
// NAME: LogChannel_DestroyTree
// DOES: [Debug] Destroys a log channel with all channels below and behind it and frees their memory.
// FUNCTION: 004720a0
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct Holder {
  Holder* first;
  Holder* next;
  void Class_DestroyOwnedPtr();
};
void Holder::Class_DestroyOwnedPtr() {
  Holder* n = first;
  while (n != 0) {
    Holder* nx = n->next;
    n->Class_DestroyOwnedPtr();
    Mem_FreeOrRelease(n, g_heap);
    n = nx;
  }
}
