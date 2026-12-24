// STATUS: MATCH
// DOES: [AI] Probably: tells the aiming of a bot on guard to look from its own place.
// NAME: sr::State_Guard::NotifyOwnPlace
struct Handler {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void Notify(int, double, int, void*, int);
};
struct Target { char pad[0x24]; int field; };
struct Obj {
    struct Dispatch {
        void* pad[0x1cc / 4];
        Target* (__thiscall *Get)(Obj*);
    } *vt;
    char pad[0x84];
    Handler* handler;
};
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


namespace sr {
struct State_Guard {
    char pad[0x20];
    unsigned h;
    void vf3C();
};

// FUNCTION: 008363a0
void State_Guard::vf3C() {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    Handler* handler = o->handler;
    Target* t = o->vt->Get(o);
    handler->Notify(0, 0.0, 0, &t->field, 0);
}
}
