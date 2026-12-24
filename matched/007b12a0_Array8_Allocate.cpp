// STATUS: MATCH
// DOES: [Core] Creates an array with a given number of 8-byte records.
// NAME: Array8_Create_007b12a0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Elem8 {
  int a, b;
  Elem8();
};

struct Array8 {
  Elem8* data;
  int count;
  Array8(int n);
};

// FUNCTION: 007b12a0
Array8::Array8(int n) {
  data = 0;
  count = 0;
  if (n != 0) {
    if (n > 0) {
      count = n;
      data = new (g_allocDesc) Elem8[n];
    } else {
      Mem_FreeOrRelease(0, g_heap);
      data = 0;
    }
  }
}
