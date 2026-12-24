// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Appends a number to an array of 16-bit numbers.
// NAME: WordArray_Append_00866ca0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct ArrS { short* data; int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      short* nd = new (g_allocDesc) short[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
  void Push(const short& v); };
// FUNCTION: 00866ca0
void ArrS::Push(const short& v) {
  int i = capacity;
  Resize(i + 1);
  data[i] = v;
}
