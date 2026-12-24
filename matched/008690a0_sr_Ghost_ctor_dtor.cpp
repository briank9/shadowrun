// STATUS: MATCH
// DOES: [Magic] Destroys the smoke magic and makes the character solid again.
// NAME: sr::Ghost::~Ghost
// sr::Ghost::ctor_dtor (destructor)
struct Obj { void SetValue(float v); };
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

namespace sr {
struct Magic { char pad_4[0x34]; unsigned h; virtual ~Magic(); };
struct Ghost : Magic { virtual ~Ghost(); };
// FUNCTION: 008690a0
Ghost::~Ghost()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->SetValue(0.0f);
}
}
