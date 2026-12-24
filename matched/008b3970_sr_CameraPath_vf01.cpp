// STATUS: 97.0% left: address order in the 0x18-byte entry copy loop (rotated registers) and one or ecx,eax in the second array allocation
// DOES: [Camera] Loads a camera path: gets its two resources, sizes two entry lists and creates the two objects that the path uses.
// sr::CameraPath::vf01: resolves two resource handles, grows two inline arrays (0x18 and 0x8 byte entries) to one
// element, creates two objects and stores them in the camera path; SEH frame and /GS cookie from the big local.

struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void Xfer(void* p, int n);
};

struct Ctx {
  char pad_0[0xc];
  int field_c;
};

struct Res;

struct NodeRef {
  Res* h;
  void CopyFrom(const NodeRef& o);
  NodeRef& operator=(const NodeRef& o) { CopyFrom(o); return *this; }
  void Assign(Res* r);
  NodeRef& operator=(Res* r) { Assign(r); return *this; }
};

struct ParamErrorBase {
  int field_00;
  int field_04;
  int field_08;
  int field_0c;
  char big[0x6608];
  ParamErrorBase();
  ~ParamErrorBase();
};

struct Heap;
extern Heap DAT_011e86e0;
extern unsigned int DAT_011e86d8;
void* __cdecl Heap_Alloc(unsigned int size, Heap* h);
void __stdcall Mem_FreeOrRelease(void* p, unsigned int heap);

struct HeapObj {
  static void* operator new[](unsigned int size, Heap* h) { void* q = Heap_Alloc(size, h); return q; }
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Entry18 : HeapObj {
  NodeRef r0;
  unsigned char b4;
  int c8;
  NodeRef r0c;
  unsigned char b10;
  int f14;
  Entry18();
  ~Entry18();
};

struct Entry8 : HeapObj {
  void* a;
  Res* b;
};

__forceinline int Max(int a, int b) { return a > b ? a : b; }
__forceinline int Min(int a, int b) { return a < b ? a : b; }
template <class T>
struct Buf {
  T* data;
  int cap;
  __forceinline T& operator[](int i) { return data[i]; }
  int Cap() const { return cap; }
  const int& CapR() const { return cap; }
  __forceinline bool Need(int n) const { return n > cap; }
  __forceinline bool Need2(int n) const { int c = cap; return c < n; }
  __forceinline void Copy(T* d, int n) { while (n) { --n; d[n] = data[n]; } }
  static __forceinline void CopyFrom(T* d, const T* s, int n) { while (n) { --n; d[n] = s[n]; } }
  __forceinline void Resize(int n, int used) {
    if (n == cap) return;
    if (n > 0) {
      T* p = new (&DAT_011e86e0) T[n];
      if (data) {
        int keep = Min(used, cap); for (int i = keep; i; ) { --i; p[i] = data[i]; }
        delete[] data;
      }
      data = p;
    } else { delete[] data; data = 0; }
    cap = n;
  }
};
template <class T>
struct Arr {
  int size;
  int grow;
  Buf<T> b;
  __forceinline T& operator[](int i) { return b[i]; }
  __forceinline void Reserve(int n, const int& used) { if (n > grow) grow = n; if (n > b.Cap()) b.Resize(grow, used); }
  __forceinline void SetSize(int n) { Reserve(n, size); size = n; }
};

struct Obj50 {
  char pad[0x50];
  Obj50(Res* r, Arr<Entry8>* a, Arr<Entry18>* b);
};

struct Obj3c {
  char pad[0x3c];
  Obj3c(Arr<Entry8>* a);
};

void* operator new(unsigned int size);
void operator delete(void* p);

extern unsigned int DAT_01959e08;

Res* __cdecl Resource_LoadAndPublish(void* p, ParamErrorBase* err);

struct Finder {
  int x;
  Finder() {}
  unsigned int Find(unsigned int* key, unsigned int tbl, Ctx* c);
};

struct Id {
  unsigned int a;
  unsigned int b;
  bool operator==(const Id& o) const { return a == o.a && b == o.b; }
};
extern Id DAT_01277b08;

struct CameraPath {
  char pad_0[0x10];
  Id field_10;
  Obj50* field_18;
  Obj3c* field_1c;
  Arr<Entry18> field_20;
  Arr<Entry8> field_30;
  NodeRef field_40;
  NodeRef field_44;
  char field_48[0x8];
  void vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4);
  void Stub_46d8a0(Stream* s, unsigned int idx);
};

// FUNCTION: 008b3970
void CameraPath::vf01(Stream* param_2, unsigned int* param_3, Ctx* param_4) {
  Stub_46d8a0(param_2, Finder().Find(param_3, DAT_01959e08, param_4));
  if (param_4->field_c <= 0) {
    param_2->Xfer(&field_10, 8);
    if ((*param_3 & 0xfff00000) >= 0x200000 && !(field_10 == DAT_01277b08)) {
      ParamErrorBase err;
      Res* h1 = Resource_LoadAndPublish(&field_10, &err);
      if (err.field_0c <= 0) {
        field_44 = h1;
        Res* h2 = Resource_LoadAndPublish((char*)h1 + 0x40, &err);
        field_40 = h2;
        field_20.SetSize(1);
        Entry18* e18 = &field_20[0];
        e18->r0 = h2;
        e18->r0c = h2;
        field_30.SetSize(1);
        Entry8* e8 = &field_30[0];
        e8->b = h2;
        e8->a = field_48;
        field_18 = new Obj50(h1, &field_30, &field_20);
        field_1c = new Obj3c(&field_30);
      }
    }
  }
}
