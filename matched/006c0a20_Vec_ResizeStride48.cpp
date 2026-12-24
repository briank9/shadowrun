// STATUS: MATCH (the resize-path delete[] is written as an explicit call of the out-of-line vector deleting dtor ??_E 0x6bfe90; cl always inlined delete[] there)
// DOES: [Effects] Reads the list of versions of an effect from a stream.
// NAME: PixelStorm_EffectVariantArray_Read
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

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
};

// FUNCTION: 006c0a20
Archive& operator>>(Archive& ar, Array<Elem>& a)
{
    int n;
    ar.Read(&n, 4);
    a.Resize(n);
    if (n > 0)
    for (int i = 0; i < n; i++)
        ar >> a.data[i];
    return ar;
}
