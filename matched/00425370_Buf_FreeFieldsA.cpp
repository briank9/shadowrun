// STATUS: MATCH
// DOES: [Containers] Frees the memory of the array at offset 0x14 of the given record and clears its three pointers.
// stdcall(p): frees the buffer at +0x14 (via Mem_FreeOrRelease with the global heap), then zeroes +0x14, +0x18, +0x1c.
void __stdcall Mem_FreeOrRelease(unsigned char* p, void* allocator);
extern void* g_heap_11e86d8;

struct Buf {
  char pad_0[0x14];
  unsigned char* data_14;
  int field_18;
  int field_1c;
};

// FUNCTION: 00425370
void __stdcall Buf_FreeFieldsA(Buf* p) {
  if (p->data_14) {
    Mem_FreeOrRelease(p->data_14, g_heap_11e86d8);
  }
  p->data_14 = 0;
  p->field_18 = 0;
  p->field_1c = 0;
}
