// STATUS: 23.3% grow path differs: original keeps count and cap in two stack slots and uses mul + seto (overflow flag) for the byte count, not a branch
// Vec_ReserveAndAssign: __thiscall on a Vec of 0x40-byte elements, one stack arg (ret 4). Layout: +0 count, +4 cap,
// +8 data, +0xc alloc. Grows the storage when needed (new block, copy the kept elements, free the old block).
// FLAGS: /O2 /Gy
struct Elem {
  char pad_0[0x40];
  void CopyDwords(Elem* src);                       // 0x004ce960, thiscall, one arg
};

extern void* g_heap;                                 // 0x011e86d8
extern int g_allocDesc;                              // 0x011e86e0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void* Heap_Alloc(unsigned bytes, void* desc);       // 0x004010e1, cdecl

struct Vec {
  int count;
  int cap;
  Elem* data;
  int alloc;
  void ReserveAndAssign(int n);
};

// FUNCTION: 00501420
void Vec::ReserveAndAssign(int n) {
  if (n > cap) cap = n;
  if (n <= alloc) {
    count = n;
    return;
  }
  int new_cap = cap;
  if (new_cap != alloc) {
    if (new_cap > 0) {
      unsigned long long wide = (unsigned long long)(unsigned)new_cap * 0x40;
      unsigned bytes = (unsigned)(-(int)((wide >> 32) != 0)) | (unsigned)wide;
      Elem* np = (Elem*)Heap_Alloc(bytes, &g_allocDesc);
      if (data != 0) {
        int m = count;
        if (alloc <= m) m = alloc;
        if (m != 0) {
          int off = m << 6;
          do {
            off -= 0x40;
            m--;
            ((Elem*)((char*)np + off))->CopyDwords((Elem*)((char*)data + off));
          } while (m != 0);
        }
        Mem_FreeOrRelease(data, g_heap);
      }
      data = np;
      alloc = new_cap;
      count = n;
      return;
    }
    Mem_FreeOrRelease(data, g_heap);
    data = 0;
    alloc = new_cap;
  }
  count = n;
}
