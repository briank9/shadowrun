// STATUS: MATCH
// NAME: Heap::Create
// DOES: [Memory] Creates a heap object; returns null when there is no memory.
// FLAGS: /O2 /Gy /EHsc
struct Sync220 {
  char pad_0[0x220];
  Sync220(int a, int b);
  __declspec(dllimport) static void* __cdecl operator new(unsigned int size);
  __declspec(dllimport) static void __cdecl operator delete(void* p);
};

// FUNCTION: 0048ab80
int Alloc_Create0x220Object(int a, int b) {
  return (int)new Sync220(a, b);
}
