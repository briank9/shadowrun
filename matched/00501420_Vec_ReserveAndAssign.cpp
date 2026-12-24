// STATUS: MATCH (one of two reads goes through a __restrict local, so cl does not reuse the first load; wording may differ)
// 00501420 variant 4: exact 240B match attempt (while m != 0, if (old_count < alloc))
// FLAGS: /O2 /Gy
// DOES: [Core] Sets the number of entries of an array of 4x4 matrices, making room when needed.
// NAME: MatrixArray_SetCount_00501420
extern void* g_heap;
extern int g_allocDesc;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void* operator new[](unsigned bytes, void* desc);

struct Elem {
  char pad_0[0x40];
  void CopyDwords(Elem* src);
};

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
  if (n > alloc) {
    int old_count = count;
    int new_cap = cap;
    const int* __restrict held = &alloc;
    if (new_cap != *held) {
      if (new_cap > 0) {
        Elem* np = new(&g_allocDesc) Elem[new_cap];
        if (data != 0) {
          int m = old_count < alloc ? old_count : alloc;
          while (m != 0) {
            m--;
            np[m].CopyDwords(&data[m]);
          }
          Mem_FreeOrRelease(data, g_heap);
        }
        data = np;
        alloc = new_cap;
      } else {
        Mem_FreeOrRelease(data, g_heap);
        data = 0;
        alloc = new_cap;
      }
    }
  }
  count = n;
}
