// STATUS: 63.3% list erase result register and the heap-global load order differ (ecx/edx swap, original loads the heap global before the list pointer)
// Obj::DestroyWithCritSection: DeleteCriticalSection(+0xc), list erase(first=*p, last=p) into a local, free the list head, zero +4/+8.
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap_11e86d8;

struct Node { Node* next; };
struct Obj {
  int pad_0;
  Node* list;     // +4
  int field_8;    // +8
  char cs[0x18];  // +0xc critical section
  void DestroyWithCritSection();
  void EraseRange(int* out, Node* a, Node* b);
};

// FUNCTION: 0x004b82a0
void Obj::DestroyWithCritSection() {
  DeleteCriticalSection(cs);
  int out;
  EraseRange(&out, list->next, list);
  Mem_FreeOrRelease(list, g_heap_11e86d8);
  list = 0;
  field_8 = 0;
}
