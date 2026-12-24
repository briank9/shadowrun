// STATUS: MATCH
// DOES: [Rendering] Draws a character model and marks it as drawn.
// NAME: Adept::BipedElement::Draw
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* d, long x, long c);
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
    __forceinline void Grow(int i) {
        if (i >= capacity) Resize(i + 1);
    }
};

namespace Adept {
struct Child {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
  virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
  virtual void v1C();
  virtual void vf1D(int a, int b, int c);
};
struct RootJointElement {
  char pad_0[0x84];
  long flags;            // +0x84
  char pad_88[0x14c];
  Child** ptr_1d4;       // +0x1d4
  int count_1d8;         // +0x1d8
  char pad_1dc[0x24];
  Array<float> arr;      // +0x200
  void vf1D(int a, int b, int c);
};
struct BipedElement : RootJointElement {
  char pad_208[0x84];
  float f28c;            // +0x28c
  void vf1D(int a, int b, int c);
};

// FUNCTION: 00512970
void BipedElement::vf1D(int a, int b, int c)
{
  if (f28c > -1.0f) {
    arr.Grow(0);
    arr.data[0] = f28c;
  }
  RootJointElement::vf1D(a, b, c);
  long old;
  do {
    old = flags;
  } while (InterlockedCompareExchange(&flags, old | 0x800, old) != old);
  int n = count_1d8;
  if (n > 1) ptr_1d4[n - 1]->vf1D(a, b, c);
}
}
