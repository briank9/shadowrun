// STATUS: MATCH
// std::bad_alloc::ctor_dtor (really: in-place 3D transpose of a float volume through a temp buffer)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Image] Reorders a picture in place: from one channel after the other to the channels side by side, with rows and columns swapped.
// NAME: Image_PlanarToInterleavedTransposed
#include <new>
#include <string.h>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void* __cdecl operator new[](unsigned int size)
{
  void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
  if (p == 0) throw std::bad_alloc();
  return p;
}
inline void __cdecl operator delete[](void* p) throw() { Mem_FreeOrRelease(p, DAT_011e86d8); }

// FUNCTION: 00bd0550
void __cdecl Volume_Transpose(float* data, int w, unsigned int h, unsigned int d)
{
  int plane = w * d;
  unsigned int n = plane * h;
  float* tmp = new float[n];
  const float* s = data;
  for (unsigned int k = 0; k < d; k++) {
    for (unsigned int j = 0; j < h; j++) {
      float* p = tmp + k + j * plane;
      for (int i = w; i > 0; i--) {
        *p = *s;
        s++;
        p += d;
      }
    }
  }
  memcpy_s(data, n * sizeof(float), tmp, n * sizeof(float));
  delete[] tmp;
}
