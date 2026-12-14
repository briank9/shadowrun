// STATUS: 25.9% (real diff: only the Resize copy-loop schedule, mov eax,[data] hoisted vs lea/add; the no-arg variant matches all but ret 4)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

extern float g_boxW;   // 0x1957adc
extern float g_boxH;   // 0x1957ae0

template<class T> struct Array {
  T* data;
  int capacity;
  T& operator[](int i) { return data[i]; }
  __forceinline void Resize(int n) {
    if (n != capacity) {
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
  }
};

struct __declspec(align(16)) V4 { float x, y, z, w; V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };
struct Vec4 {
  float x, y, z, w;
  Vec4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct Geo {
  char pad[0x430];
  Array<Vec4> corners;
  void FillBoxCorners(int unused);
};

// FUNCTION: 007cb160
void Geo::FillBoxCorners(int)
{
  float w = g_boxW;
  float h = g_boxH;
  Array<Vec4>* a = &corners; a->Resize(8);
  Vec4* d = corners.data;
  d[0] = V4(w * 1.5, 0.0f, w * 7.5, 0.0f);
  d[1] = V4(w * 3.5, 0.0f, w * 9.5, 0.0f);
  d[2] = V4(w * 5.5, 0.0f, w * 11.5, 0.0f);
  d[3] = V4(0.0f, h * 1.5, 0.0f, h * 7.5);
  d[4] = V4(0.0f, h * 3.5, 0.0f, h * 9.5);
  d[5] = V4(0.0f, h * 5.5, 0.0f, h * 11.5);
  d[6] = V4(-w, -h, w, -h);
  d[7] = V4(-w, h, w, h);
}
