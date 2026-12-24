// STATUS: MATCH
// DOES: [Effects] Changes the size of a list of versions of an effect.
// NAME: PixelStorm_EffectVariantArray_Resize
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Archive {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Elem {
  int d[12];
  Elem();
  ~Elem();
  Elem& operator=(const Elem& o);
  void* VecDelDtor(unsigned flags);   // ??_E, 0x6bfe90 (out of line)
};
Archive& operator>>(Archive& ar, Elem& e);

struct Array {
    Elem* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 006c0930
void Array::Resize(int n)
{
    int keep = n;
    if (n == capacity) return;
    if (n > 0) {
        Elem* nd = new (g_allocDesc) Elem[n];
        if (data) {
            int c = keep < capacity ? keep : capacity;
            while (c) { --c; nd[c] = data[c]; }
            if (data) data->VecDelDtor(3);
        }
        data = nd;
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
}
