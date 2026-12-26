// STATUS: MATCH
// DOES: [Physics] Creates an empty track of agents: one block of memory with an end mark.
// NAME: hkAgent1nMachine_Create
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct FreeElem { FreeElem* next; };
struct FreeList { FreeElem* head; int numElem; };

struct hkThreadMemory {
  char pad[0x98];
  FreeList list12;
  void* onRowEmpty(int row);                           // 0xa49b60
  __forceinline void* allocateChunk() {
    FreeElem* n = list12.head;
    if (n) {
      list12.numElem--;
      list12.head = n->next;
      return n;
    }
    return onRowEmpty(0xc);
  }
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct Node {
  int a;
  int pad4[3];
  unsigned char b10;
  unsigned char pad11[2];
  unsigned char b13;
  int pad14;
  int i18;
  Node() : a(0) {}
  void* operator new(unsigned int) { return hkThreadMemory::getInstance().allocateChunk(); }
  void operator delete(void*) {}
};

struct PtrArray {
  Node** data;
  int size;
  int capAndFlags;
  int getCapacity() const { return capAndFlags & 0x3fffffff; }
};

void __cdecl Buffer_ReallocWithCopy(PtrArray* a, int n, int elemSize);   // 0xa4dbe0
void __cdecl Buffer_GrowDoubleCopy(PtrArray* a, int elemSize);           // 0xa4dc60

// FUNCTION: 00af68b0
void Mem_AllocTlsSlot(PtrArray* arr) {
  arr->size = 0;
  if (arr->getCapacity() < 4) {
    int c2 = arr->getCapacity() * 2;
    int n = c2 > 4 ? c2 : 4;
    Buffer_ReallocWithCopy(arr, n, 4);
  }
  if (arr->size == arr->getCapacity()) {
    Buffer_GrowDoubleCopy(arr, 4);
  }
  arr->size++;
  Node* p = new Node;
  arr->data[0] = p;
  p->b13 = 0x10;
  p->b10 = 1;
  p->i18 = -1;
  p->a = 0x10;
}
