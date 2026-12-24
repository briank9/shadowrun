// STATUS: MATCH
// DOES: [Tech] Switches the enhanced reflexes on for the time given in the settings.
// NAME: sr::Reflexes::SwitchOn
struct HObj { char pad_0[0xbc]; float val; bool Check(); };
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct ReflexBase { void vf28(int a); };
struct Reflexes : ReflexBase {
  char pad_0[0x1c];
  unsigned h1;     // +0x1c
  char pad_20[0x8];
  unsigned h2;     // +0x28
  char pad_2c[0x1c];
  float val;       // +0x48
  void vf28(int a);
};

// FUNCTION: 00863d90
void Reflexes::vf28(int a)
{
  ReflexBase::vf28(a);
  HObj* o1 = Resolve(&g_HandleTable[h1 & 0xffff], h1);
  HObj* o2 = Resolve(&g_HandleTable[h2 & 0xffff], h2);
  if (o2->Check())
    val = o1->val;
}
}
