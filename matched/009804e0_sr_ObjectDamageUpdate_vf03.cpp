// STATUS: MATCH
// DOES: [Network] Collects the health of an object and whether it is broken, and packs them if something has changed since the last time.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <string.h>
#pragma intrinsic(memset)
struct Obj { char pad[0xa4]; float level; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p; Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj; return 0;
}
int Quant_ToBucketIndex(float v, float a, float b, int bits, bool even);
struct VBase {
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
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
  virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
  virtual void v6c(); virtual void v6d(); virtual void v6e(); virtual void v6f();
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
  virtual void v74(); virtual void v75(); virtual void v76();
  virtual float MaxLevel(Obj* o);
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b();
  virtual void v7c(); virtual void v7d(); virtual void v7e();
  virtual float Ratio();
};
struct Owner : VBase { char pad4[0x18]; unsigned handle; char pad20[0x339 - 0x20]; bool b339; float Level(); bool IsBelowThreshold(Obj* o); };
struct Bitstream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void Begin(int a); virtual void End(); virtual void Finish();
  int mode; int pad8[3]; int position;
  void SetFlagOne4(); void SetPosition(int p); void ReadBool(bool* v); void WriteBool(bool* v); void SerBits(void* p, int bits); void SerBitsU(void* p, int bits);
  void SerBool(bool* v) { if (mode == 2) ReadBool(v); else WriteBool(v); }
};
struct DmgState { int ratio; int level; bool has; bool c; bool below;
  __forceinline void Ser(Bitstream& b, const bool& h, const bool& w) { b.SerBool(&below); { int t = level; b.SerBits(&t, 10); } if (h) { b.SerBool(&has); if (has) { int t = ratio; b.SerBitsU(&t, 3); } } if (w) b.SerBool(&c); }
};
namespace sr {
struct ObjectDamageUpdate {
  char pad0[0x70]; int q[8]; char pad90[0x198 - 0x90]; Bitstream bs; char pad1b0[0x1d4 - 0x1b0]; int savedPos;
  char pad1d8[0x272 - 0x1d8]; char sent; char pad273[5]; bool serBelow; bool serHas; char pad27a[2]; DmgState st;
  Owner* GetOwner(); void vf03(int);
};
// NOTE: the volatile copy of the handle entry reproduces the stack copy of the original; nothing else is forced.
// FUNCTION: 009804e0
void ObjectDamageUpdate::vf03(int) {
    Owner* o = GetOwner();
  Obj* r = Resolve(&g_HandleTable[o->handle & 0xffff], o->handle);
  DmgState s;
  float f = o->Level();
  s.ratio = 0;
  s.level = (int)f; if ((float)s.level <= r->level && f > r->level) s.level++; if ((float)s.level <= o->MaxLevel(r) && f > o->MaxLevel(r)) s.level++; if (s.level < -512) s.level = -512; else if (s.level > 511) s.level = 511;
  s.has = o->Ratio() > 0.0f;
  if (s.has) s.ratio = Quant_ToBucketIndex(o->Ratio(), 0.0f, 1.0f, 3, 0);
  s.c = o->b339;
  s.below = o->IsBelowThreshold(r);
  if (s.level != st.level || s.has != st.has || s.ratio != st.ratio || s.c != st.c || s.below != st.below || !sent) {
    st.has = s.has; st.level = s.level; st.ratio = s.ratio; st.c = s.c; st.below = s.below;
    bs.SetFlagOne4(); bs.Begin(0); bs.SetPosition(0);
    st.Ser(bs, serHas, serBelow);
    savedPos = bs.position; sent = 1; bs.End(); bs.Finish();
    memset(q, 0, sizeof(q));
  }
}
}
