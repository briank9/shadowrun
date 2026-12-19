// STATUS: 26.9% dropped /O2 /Gy to default flags (+1.3% over 25.6%); alloc-size mask still uses branch/or instead of mul+seto flag form, and obj lives in ebp not edi
// Vec_Resize8Byte: asks the object (vtable slot 0x18) for a new count, resizes an 8-byte-element vector
// {data, count} (allocate, copy the kept elements, free the old block), then asks the object again (slot 0x18)
// for the data/size pair. Returns the object pointer (first stack arg); second stack arg is the vector.
struct Pair8 {
  int a;
  int b;
};

struct Vec8 {
  Pair8* data;
  int count;
};

extern int g_allocDesc;                              // 0x011e86e0
extern void* g_heap;                                 // 0x011e86d8
void* Heap_Alloc(unsigned bytes, void* desc);        // 0x004010e1, cdecl
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall _vector_constructor_iterator_(void* p, unsigned size, unsigned count, void* fn);  // 0x00401186

typedef void (__thiscall *VCallOut)(void* self, int* out, int arg);     // vtable slot 0x18
typedef void (__thiscall *VCallData)(void* self, void* data, int size); // vtable slot 0x18

// FUNCTION: 004e6750
int* Vec_Resize8Byte(int* obj, Vec8* v) {
  int local;
  (*(VCallOut*)((char*)*(void**)obj + 0x18))(obj, &local, 4);
  int n = local;
  if (n != v->count) {
    if (n > 0) {
      unsigned long long wide = (unsigned long long)(unsigned)n * 8;
      unsigned bytes = ((wide >> 32) != 0 ? 0xffffffffu : 0u) | (unsigned)wide;
      Pair8* np = (Pair8*)Heap_Alloc(bytes, &g_allocDesc);
      if (np != 0) {
        _vector_constructor_iterator_(np, 8, n, (void*)0x00409360);
      }
      if (v->data != 0) {
        int m = v->count;
        if (n < m) m = n;
        if (m != 0) {
          do {
            int k = m - 1;
            np[k].a = v->data[k].a;
            np[k].b = v->data[k].b;
            m = k;
          } while (m != 0);
        }
        Mem_FreeOrRelease(v->data, g_heap);
      }
      v->data = np;
    } else {
      Mem_FreeOrRelease(v->data, g_heap);
      v->data = 0;
    }
    v->count = n;
  }
  if (n > 0) {
    (*(VCallData*)((char*)*(void**)obj + 0x18))(obj, v->data, v->count * 8);
  }
  return obj;
}
