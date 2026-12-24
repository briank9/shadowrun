// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Camera] Copies the current light projection data into the camera state of the frame.
// NAME: sr::srMultipassCamera::CopyLightProjections
// FUNCTION: 0072ae00 ?vf26@srMultipassCamera@@QAEXH@Z
extern "C" void* __cdecl operator new[](unsigned size, void* tag);
extern char g_bad_alloc_tag[];
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Struct64 {
  char data[0x40];
  void CopyFields(Struct64* src);
  Struct64& operator=(const Struct64& o) { CopyFields((Struct64*)&o); return *this; }
};

struct Vec16 {
  float x, y, z, w;
  Vec16& operator=(const Vec16& o) {
    x = o.x;
    y = o.y;
    z = o.z;
    w = o.w;
    return *this;
  }
};

template<typename T>
struct Arr {
  T* data;
  int count;

  __forceinline Arr& operator=(const Arr& o) {
    if (this != &o) {
      int n = o.count;
      if (n > 0) {
        T* src = o.data;
        if (n != count) {
          if (data != 0) {
            Mem_FreeOrRelease(data, g_heap);
          }
          count = n;
          data = new (g_bad_alloc_tag) T[n];
        }
        for (int i = 0; i < count; ++i) {
          data[i] = src[i];
        }
      } else if (data != 0) {
        Mem_FreeOrRelease(data, g_heap);
        count = 0;
        data = 0;
      }
    }
    return *this;
  }
};

struct Src {
  int pad_0;
  Arr<Struct64> arrA;
  Arr<Vec16> arrB;
  char pad_14[0x24];
  int val;
};

struct DstCam {
  char pad_0[0x2ac];
  int val;
  Arr<Struct64> ptrA;
  Arr<Vec16> ptrB;
};

extern Src* g_src;

struct ElementalCamera {
  void vf26(int p);
};

struct srMultipassCamera : ElementalCamera {
  void vf26(int param_2);
};

void srMultipassCamera::vf26(int param_2) {
  ElementalCamera::vf26(param_2);
  DstCam* self = (DstCam*)param_2;
  self->val = g_src->val;
  self->ptrA = g_src->arrA;
  self->ptrB = g_src->arrB;
}
