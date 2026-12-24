// STATUS: MATCH
// DOES: [Effects] Hands the decals of one kind to the renderer with the detail that fits their distance.
// NAME: Adept::DecalSet::Submit
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct Target;
struct Curve {
    int RefreshFromSource(int a, int b);   // 0x55fc70
    bool RegistryForEach(int a, int b);    // 0x55e760
};
struct Seg { int ComputeSegmentParam(int a, int b); }; // 0x560770

struct HandleEntry { Curve* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Curve* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Curve* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Lock {
    _CRITICAL_SECTION* cs;
    Lock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~Lock() { LeaveCriticalSection(cs); }
};

namespace Adept {
struct DecalSet {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void vf12(int a, int b);
    virtual void v13(); virtual void v14(); virtual void Apply(int a, int b, Curve* c, int p);
    char pad_4[0xd0];
    unsigned hCurve;          // +0xd4
    char pad_d8[0x10c - 0xd8];
    _CRITICAL_SECTION cs;     // +0x10c
};

// FUNCTION: 00510690
void DecalSet::vf12(int a, int b) {
    Lock lock(&cs);
    Curve* c = Resolve(&g_HandleTable[hCurve & 0xffff], hCurve);
    Seg* s = (Seg*)c->RefreshFromSource(a, b);
    if (s && c->RegistryForEach(a, b)) {
        int p = s->ComputeSegmentParam(a, b);
        Apply(a, b, c, p);
    }
}
}
