// STATUS: 86.5% original keeps the tag and size in edx (ours uses ecx for the same temporaries)
// FUNCTION: 00a49f00
void __stdcall Pool_FreeBlock(void* block, int size, int tag);

void __stdcall Heap_FreeWithPoison(char* p) {
  if (p != 0) {
    int tag = *(int*)(p - 8);
    char* b = p - 0x10;
    *(unsigned*)b = 0xdeadbeef;
    Pool_FreeBlock(b, *(int*)(b + 4) + 0x10, tag);
  }
}
