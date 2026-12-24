// STATUS: MATCH
// DOES: [Loading] Reads a whole file ahead of time in pieces of 320 KB.
// NAME: PreloadList_AddFile
extern char g_flag_1277929;
void* __cdecl Block_Alloc(unsigned offset, unsigned size, int flags);   // 00497f00

struct BlockHeap {
  unsigned count;          // +0x00
  int pad4;
  unsigned count2;         // +0x08
  unsigned fixedSize;      // +0x0c
  void AddBlock(void* p);  // 00499d20
  void AllocBlocksForSize(unsigned size);
};

// FUNCTION: 0049a0d0
void BlockHeap::AllocBlocksForSize(unsigned size) {
  unsigned n = (size + 0x4ffff) / 0x50000;
  count = n;
  count2 = n;
  if (g_flag_1277929)
    size = fixedSize;
  if (size > 0) {
    int blocks = (size + 0x4ffff) / 0x50000;
    for (int i = 0; i < blocks; i++) {
      void* p;
      if (size >= 0x50000) {
        p = Block_Alloc(i * 0x50000, 0x50000, -0x80);
        size -= 0x50000;
      } else {
        p = Block_Alloc(i * 0x50000, size, -0x80);
      }
      AddBlock(p);
    }
  }
}
