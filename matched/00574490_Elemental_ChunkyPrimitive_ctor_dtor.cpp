// STATUS: MATCH
// DOES: [Rendering] Destroys a shape made of pieces and lets go of the buffers of the pieces.
// NAME: Elemental::ChunkyPrimitive::~ChunkyPrimitive
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void __stdcall eh_vector_destructor_iterator_(void* p, unsigned int size, int count, void (*dtor)(void*));
void Rec_Destructor(void* p);                          // LAB_00573ec0

struct Nodebccd60 {
  char pad_0[8];
  int refcount;
  ~Nodebccd60();
  void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec {
  char pad_0[0x18];
  Nodebccd60* node;
  int pad_1c;
  ~Rec();
  void Release() {
    Nodebccd60* n = node;
    if (n != 0) {
      if (--n->refcount == 0) {
        delete n;
      }
    }
  }
};

struct RecArray {
  Rec* data;
  int count;
  Rec& operator[](int i) { return data[i]; }
  ~RecArray() {
    delete[] data;
  }
};

struct PrimitiveBase {
  virtual ~PrimitiveBase();
  char pad_4[0x120 - 4];
};

namespace Elemental {
struct ChunkyPrimitive : PrimitiveBase {
  RecArray records;
  virtual ~ChunkyPrimitive();
};

// FUNCTION: 00574490
ChunkyPrimitive::~ChunkyPrimitive() {
  int i = 0;
  int c = records.count;
  while (i < c) {
      records[i].Release();
      i++;
      c = records.count;
  }
}
}
