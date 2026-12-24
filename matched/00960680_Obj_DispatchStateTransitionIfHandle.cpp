// STATUS: MATCH
// DOES: [Animation] Passes a call on to the present body animation of the character.
// NAME: sr::Biped::ForwardToBodyEngine2
struct Obj { void Ext(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x364];
  unsigned h;   // +0x364
  void Wrap_Unk_008C5330();
};

// FUNCTION: 00960680
void Self::Wrap_Unk_008C5330()
{
  unsigned* ph = &(*(unsigned**)((char*)this + 0x354))[(*(int*)((char*)this + 0x364))];
  Resolve(&g_HandleTable[*ph & 0xffff], *ph)->Ext();
}
