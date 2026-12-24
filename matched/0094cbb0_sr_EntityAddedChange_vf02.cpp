// STATUS: MATCH
// DOES: [Network] Writes a new object into a network packet. Takes the present place of the object first.
// NAME: sr::EntityAddedChange::Write
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Vec3 { float x, y, z; };
struct Pair { unsigned a, b; };
struct Mat34 { float m[9]; Vec3 t; };
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  void FromMatrix(const Mat34* m);
};
struct QuatF { float x, y, z, w; };

struct Target {
  char pad_0[0x90];
  Mat34 mat;   // +0x90
};
struct Handle {
  unsigned h;
  Target* Resolve();   // 0x004ce200
};
struct Entity {
  char pad_0[0x60];
  Handle hOwner;       // +0x60
};
struct HandleRef {
  int h;
  HandleRef() : h(0) {}
  Entity* Get(unsigned short id);         // 0x48e550
};
inline Entity* Lookup(unsigned short id) { HandleRef r; return r.Get(id); }

struct Stream {
  int pad_0;
  int mode;
  void ReadV3(Vec3* p);
  void WriteV3(Vec3* p);
  void ReadP(Pair* p);
  void WriteP(Pair* p);
  void Read16(unsigned short* p);
  void Write16(unsigned short* p);
  void ReadQ(QuatF* p);
  void WriteQ(QuatF* p);
  void Ser(Vec3* p) { if (mode == 2) ReadV3(p); else WriteV3(p); }
  void Ser(Pair* p) { if (mode == 2) ReadP(p); else WriteP(p); }
  void Ser(unsigned short* p) { if (mode == 2) Read16(p); else Write16(p); }
  void Ser(QuatF* p) { if (mode == 2) ReadQ(p); else WriteQ(p); }
};

namespace sr {
struct StateOfTheWorldChange {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s);
  virtual void vf03(Stream* s);
  char f4;
  int f8;
};
struct EntityAddedChange : StateOfTheWorldChange {
  Vec3 pos;           // +0xc
  char pad_18[8];
  QuatF q;            // +0x20
  Pair ids;           // +0x30
  unsigned short id;  // +0x38
  virtual void vf02(Stream* s);
};

__forceinline LogSlot* GetLog() {
  static LogSlot* s_p;
  LogSlot* p = s_p;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_p;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldencode");
      p = &s_slot;
      s_p = p;
    }
    CritSection_ReleaseRef();
  }
  return p;
}
// FUNCTION: 0094cbb0
void EntityAddedChange::vf02(Stream* s) {
  StateOfTheWorldChange::vf02(s);
  LogSlot* p = GetLog();
  if (p->Enabled()) Log_PrintFormatted(p, "EntityAddedChange - Encode: %d", id);
  Entity* e = Lookup(id);
  if (e != 0) {
    Target* t = e->hOwner.Resolve();
    Mat34* m = &t->mat;
    pos.x = m->t.x;
    pos.y = m->t.y;
    pos.z = m->t.z;
    Quat r;
    r.FromMatrix(m);
    q.x = r.x;
    q.y = r.y;
    q.z = r.z;
    q.w = r.w;
  }
  s->Ser(&pos);
  s->Ser(&ids);
  s->Ser(&id);
  s->Ser(&q);
}
}
