// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Memory] Gives a block with a header back: reads size and class from the header and marks it as freed.
// NAME: hkThreadMemory_FreeWithHeader
// FUNCTION: 00a49f00
struct HeapObj {
  void __thiscall Pool_FreeBlock(void* block, int size, int tag);
  void __thiscall Heap_FreeWithPoison(char* p);
};

void HeapObj::Heap_FreeWithPoison(char* p) {
  if (p != 0) {
    int tag = *(int*)(p - 8);
    char* b = p - 0x10;
    *(unsigned*)b = 0xdeadbeef;
    Pool_FreeBlock(b, *(int*)(b + 4) + 0x10, tag);
  }
}
