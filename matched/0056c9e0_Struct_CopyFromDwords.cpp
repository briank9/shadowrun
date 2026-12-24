// STATUS: MATCH
// DOES: [Rendering] Copies the settings for brightness and colours of the picture.
// NAME: TonemapSettings_CopyFrom
// Struct_CopyFromDwords (0x56c9e0): the compiler-generated operator= of a 0x158-byte record: 0x4e floats copied
// member-wise (x87 fld/fstp), the handle reference at +0x138 assigned through its own operator= (resolve the
// source handle via the handle table, then Assign), 6 more floats and a trailing int.
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HRef {
  unsigned h;
  void Assign(void* obj);                         // 0x47c770
  __forceinline HRef& operator=(const HRef& o) {
    Assign(ResolveH(&g_HandleTable[o.h & 0xffff], o.h));
    return *this;
  }
};

struct NoCopy {
  int a, b;
  NoCopy& operator=(const NoCopy&) { return *this; }
};

struct StructBlob {
  float f00;
  float f01;
  float f02;
  float f03;
  float f04;
  float f05;
  float f06;
  float f07;
  float f08;
  float f09;
  float f0a;
  float f0b;
  float f0c;
  float f0d;
  float f0e;
  float f0f;
  float f10;
  float f11;
  float f12;
  float f13;
  float f14;
  float f15;
  float f16;
  float f17;
  float f18;
  float f19;
  float f1a;
  float f1b;
  float f1c;
  float f1d;
  float f1e;
  float f1f;
  float f20;
  float f21;
  float f22;
  float f23;
  float f24;
  float f25;
  float f26;
  float f27;
  float f28;
  float f29;
  float f2a;
  float f2b;
  float f2c;
  float f2d;
  float f2e;
  float f2f;
  float f30;
  float f31;
  float f32;
  float f33;
  float f34;
  float f35;
  float f36;
  float f37;
  float f38;
  float f39;
  NoCopy nc_e8;                                   // +0xe8: its operator= copies nothing
  float f3c;
  float f3d;
  float f3e;
  float f3f;
  float f40;
  float f41;
  float f42;
  float f43;
  float f44;
  float f45;
  float f46;
  float f47;
  float f48;
  float f49;
  float f4a;
  float f4b;
  float f4c;
  float f4d;
  HRef ref;                                       // +0x138
  float g4f;
  float g50;
  float g51;
  float g52;
  float g53;
  float g54;
  int last;                                       // +0x154
  StructBlob* CopyFromDwords(const StructBlob* src);
};

// FUNCTION: 0056c9e0
StructBlob* StructBlob::CopyFromDwords(const StructBlob* src) {
  *this = *src;
  return this;
}
