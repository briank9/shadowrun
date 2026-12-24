// STATUS: MATCH
// DOES: [AI] Returns the current target of the AI: the one a script has set, else the most important one.
// NAME: gaia::MoverAI::GetTarget
// gaia::MoverAI::vf93: resolves the handle at +0x284; if that object passes its check (vslot 0x18c) forward to
// 0x5c0a20, otherwise return the first entry of the vector at +0x22c when it qualifies.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                    // 0x011e8cf0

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

struct Obj {
  virtual void v0();
  bool Check() { return ((bool (__thiscall*)(Obj*))(*(void***)this)[0x18c / 4])(this); }
};

struct Target {
  char pad_0[0x46c];
  int f46c;
  char pad_470[0x22];
  bool b492;
};

template<class T> struct Vec {
  T* first; T* last; T* end;
  unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
  T& operator[](unsigned i) { return first[i]; }
};

struct MoverAI {
  char pad_0[0x22c];
  Vec<Target*> targets;                                // +0x22c
  char pad_238[0x284 - 0x238];
  unsigned handle;                                     // +0x284
  Target* Forward(Obj* o, int x);                      // 0x5c0a20
  Target* vf93(bool b);
};

// FUNCTION: 005c0b70
Target* MoverAI::vf93(bool b) {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o && o->Check())
    return Forward(o, 0);
  if (targets.size() != 0) {
    Target* t = targets[0];
    if (t->f46c != 0 && (!b || t->b492))
      return t;
  }
  return 0;
}
