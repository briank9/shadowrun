// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Gives a resource record its own copy of data.
// NAME: ResourceRecord_SetData
#include <new>
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* dst, unsigned int dstSize, const void* src, unsigned int count);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Buffer {
  char pad_0[0x18];
  void* data;
  unsigned int size;
  int pos;
  char pad_24[0x30 - 0x24];
  volatile unsigned int flags;
  void Set(const void* src, unsigned int n);
};

// FUNCTION: 0047b150
void Buffer::Set(const void* src, unsigned int n) {
  if (flags & 0x10000) {
    volatile unsigned int tmp = (unsigned int)data;
    void* p = (void*)tmp;
    Mem_FreeOrRelease(p, DAT_011e86d8);
  }
  pos = -1;
  size = n;
  void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8);
  if (!p) throw std::bad_alloc();
  data = p;
  unsigned int f = flags;
  if (src) {
    flags = f | 0x10100;
    memcpy_s(data, n, src, size);
  } else {
    flags = f | 0x100;
  }
}
