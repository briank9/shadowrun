// STATUS: MATCH
// DOES: [Magic] Makes a minion of this magic vanish.
// NAME: sr::Minion::VanishObject
struct Obj;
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

struct Actor {
    struct Methods {
        void *pad[0x1d4 / 4];
        void (__thiscall *Reset)(Actor *, int);
    } *methods;
    char pad[0x1c - 4];
    unsigned handle;
    bool Check(Obj *);
};
struct Component { int Active(); };
struct Minion {
    char pad[0x1c];
    Component component;
    void Update(Actor *);
    void vf38(Actor *);
};

// FUNCTION: 0087bba0
void Minion::vf38(Actor *actor) {
    unsigned *ph = &actor->handle;
    Obj *obj = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (actor && actor->Check(obj) && component.Active())
        actor->methods->Reset(actor, 0);
    Update(actor);
}
