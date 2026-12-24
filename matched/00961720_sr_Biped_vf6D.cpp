// STATUS: MATCH
// DOES: [Animation] Reacts to an event in an animation of the character; leaves out two of the effects.
// NAME: sr::Biped::OnAnimationEvent
struct Obj { char pad[0x8d0]; int key1, key2; };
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

struct Event { char pad[0x20]; int type; int unused[2]; int key; };
struct Biped {
    char pad[0x1c];
    unsigned h;
    void Process(Event *);
    void vf6D(Event *);
};

// FUNCTION: 00961720
void Biped::vf6D(Event *event) {
    Obj *obj = Resolve(&g_HandleTable[h & 0xffff], h);
    if ((event->type == 1 || event->type == 2)
        && (event->key == obj->key1 || event->key == obj->key2)) return;
    Process(event);
}
