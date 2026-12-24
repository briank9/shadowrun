// STATUS: MATCH
// DOES: [Physics] Puts the physics body of a character at the place of an object, without any speed.
// NAME: sr::BipedGlue::PlaceAtObject
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec3 { float x, y, z; Vec3() {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };
inline const Vec3& Def() { const float zc = g_float_00f1b18c; static Vec3 v(zc, zc, zc); return v; }

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d();
  virtual bool IsX();   // +0x138
};

struct Target { char pad_0[0xc0]; char data[4]; };

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  Target* Get();   // 0x4ce200
};

struct Arg { char pad_0[0x60]; Handle hnd; };

namespace sr {
struct BipedGlue {
  virtual void b00(); virtual void b01(); virtual void b02(); virtual void b03();
  virtual void b04(); virtual void b05(); virtual void b06(); virtual void b07();
  virtual void b08(); virtual void b09(); virtual void b0a(); virtual void b0b();
  virtual void b0c(); virtual void b0d(); virtual void b0e(); virtual void b0f();
  virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13();
  virtual void b14();
  virtual void Apply(void* p, const Vec3& a, const Vec3& b, int c);   // +0x54
  char pad_4[0x10];
  unsigned h;   // +0x14
  void vf11(Arg* a, int b);
};

// FUNCTION: 008ca360
void BipedGlue::vf11(Arg* a, int b) {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->IsX()) return;
  void* p = a->hnd.Get()->data;
  Apply(p, Def(), Def(), 0);
}
}
