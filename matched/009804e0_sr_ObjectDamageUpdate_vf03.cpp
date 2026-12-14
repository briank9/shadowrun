// STATUS: 18.6% structure/calls/floats right; reg alloc differs: original spills r to e.obj slot and keeps c in bl, ebp=2 for mode tests; ours keeps r in ebx and hoists &st.has/&st.below (frame 0x24 vs 0x20)
#include <string.h>
#pragma intrinsic(memset)
struct Obj { char pad[0xa4]; float level; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

int Quant_ToBucketIndex(float v, float a, float b, int bits, bool even);   // 0x4888e0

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
  virtual float MaxLevel(Obj* o);                    // +0x1dc
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b();
  virtual void v7c(); virtual void v7d(); virtual void v7e();
  virtual float Ratio();                             // +0x1fc
};

struct Owner : VBase {
  char pad4[0x18];
  unsigned handle;                                   // +0x1c
  char pad20[0x339 - 0x20];
  char b339;
  float Level();                                     // 0x8dc580
  char IsBelowThreshold(Obj* o);                     // 0x8dc7e0
};

struct Bitstream {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Begin(int a);                         // +0xc
  virtual void End();                                // +0x10
  virtual void Finish();                             // +0x14
  int mode;                                          // +4
  int pad8[3];
  int position;                                      // +0x14
  void SetFlagOne4();                                // 0x65d1c0
  void SetPosition(int p);                           // 0x65dfc0
  void ReadBool(char* v);                            // 0x65cca0
  void WriteBool(char* v);                           // 0x65cc60
  void SerBits(void* p, int bits);                   // 0x65da80
  void SerBitsU(void* p, int bits);                  // 0x65d700
  void SerBool(char* v) { if (mode == 2) ReadBool(v); else WriteBool(v); }
};
inline void Ser(Bitstream* s, char* v) { if (s->mode == 2) s->ReadBool(v); else s->WriteBool(v); }

__forceinline int RoundLevel(Owner* o, Obj* r, float f) {
  int i = (int)f;
  if (r->level >= (float)i && f > r->level) i++;
  volatile float fi = (float)i;
  if (o->MaxLevel(r) >= fi && f > o->MaxLevel(r)) i++;
  if (i < -512) i = -512;
  else if (i > 511) i = 511;
  return i;
}

struct DmgState {
  int ratio;
  int level;
  char has;
  char c;
  char below;
};

namespace sr {
struct ObjectDamageUpdate {
  char pad0[0x70];
  int q[8];
  char pad90[0x198 - 0x90];
  Bitstream bs;
  char pad1b0[0x1d4 - 0x1b0];
  int savedPos;
  char pad1d8[0x272 - 0x1d8];
  char sent;
  char pad273[5];
  char serBelow;                                     // +0x278
  char serHas;                                       // +0x279
  char pad27a[2];
  DmgState st;                                       // +0x27c
  Owner* GetOwner();                                 // 0x97dab0
  void vf03(int);
};

// FUNCTION: 009804e0
void ObjectDamageUpdate::vf03(int) {
  Owner* o = GetOwner();
  Obj* r = Resolve(&g_HandleTable[o->handle & 0xffff], o->handle);
  float f = o->Level();
  DmgState s;
  s.ratio = 0;
  s.level = RoundLevel(o, r, f);
  s.has = o->Ratio() > 0.0f;
  if (s.has)
    s.ratio = Quant_ToBucketIndex(o->Ratio(), 0.0f, 1.0f, 3, 0);
  s.c = o->b339;
  s.below = o->IsBelowThreshold(r);
  if (s.level != st.level || s.has != st.has || s.ratio != st.ratio || s.c != st.c || s.below != st.below || !sent) {
    st.has = s.has;
    st.level = s.level;
    st.ratio = s.ratio;
    st.c = s.c;
    st.below = s.below;
    bs.SetFlagOne4();
    bs.Begin(0);
    bs.SetPosition(0);
    bs.SerBool(&st.below);
    { int t = st.level; bs.SerBits(&t, 10); }
    if (serHas) {
      bs.SerBool(&st.has);
      if (st.has) { int t = st.ratio; bs.SerBitsU(&t, 3); }
    }
    if (serBelow) bs.SerBool(&st.c);
    savedPos = bs.position;
    sent = 1;
    bs.End();
    bs.Finish();
    memset(q, 0, sizeof(q));
  }
}
}
