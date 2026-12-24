// STATUS: MATCH
// DOES: [Network] Creates the message that a player gets a character, with its place and direction.
// NAME: sr::PlayerBindBipedChange::PlayerBindBipedChange_ForPlayer
// PlayerBindBipedChange ctor: StateOfTheWorldChange base, identifier at +0x10 copied from the source, biped/bind,
// resolved entity's rotation (quat from matrix) and translation, then the lazy "stateofworldencode" log channel.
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
  bool Enabled2() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct Pair { int lo; int hi; Pair() { lo = 0; hi = 0x80000000; } };
struct IdHead {
  virtual void Build();
  char name[0x44];
  IdHead() { name[0] = 0; }
  const char* Str() { if (!name[0]) Build(); return name; }
};
struct Identifier : Pair, IdHead {
  virtual void Build();
  void Set(const Identifier& id) { const Pair* p = &id; lo = p->lo; hi = p->hi; name[0] = 0; }
};
struct Src { char pad_0[0x10]; Identifier id; };

struct Mat34 { float m[9]; float t[3]; };
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  void FromMatrix(const Mat34* m);
};
struct Vec3 { float x, y, z; };
struct Vec4 {
  float x, y, z, w;
  void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};

struct Ent { char pad_0[0x90]; Mat34 mat; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile __declspec(align(8)) HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Biped { int pad_0; unsigned short id; char pad_6[0x5a]; unsigned h; };

struct StateOfTheWorldChange {
  virtual void v0();
  char flag;
  int id;
  StateOfTheWorldChange();       // 0x938e00
  ~StateOfTheWorldChange();
};

namespace Adept {
struct PlayerIdentifier : StateOfTheWorldChange {
  int pad_c;
  Identifier ident;              // +0x10
  struct BI { unsigned short biped; char bind; char extra;
    __forceinline void Set(unsigned short i, char a, char c) { biped = i; bind = a; extra = c; } } bi;
  Vec3 pos;                      // +0x64
  Vec4 rot;                      // +0x70
  PlayerIdentifier(Src* s, Biped* b, char bind, char extra);
  virtual void v0();
};
}

// FUNCTION: 0094c5e0
Adept::PlayerIdentifier::PlayerIdentifier(Src* s, Biped* b, char bd, char ex)
{
  ident.Set(s->id);
  bi.Set(b->id, bd, ex);
  Ent* e = Resolve(&g_HandleTable[b->h & 0xffff], b->h);
  const Mat34* m = &e->mat;
  Quat q;
  q.FromMatrix(m);
  rot.Set(q.x, q.y, q.z, q.w);
  pos.x = m->t[0];
  pos.y = m->t[1];
  pos.z = m->t[2];
  static LogSlot* s_enc;
  LogSlot* p = s_enc;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = s_enc;
    if (p == 0) {
      static LogSlot s_slot(0, "stateofworldencode");
      p = &s_slot;
      s_enc = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled())
    Log_PrintFormatted(p, "PlayerBindBipedChange - CONSTRUCT: %s biped:%d bind:%d", ident.Str(),
                       (unsigned short)bi.biped, (unsigned char)bi.bind);
}
