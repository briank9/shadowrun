// STATUS: MATCH
// NOTE: volatile here only steers the order of loads and stores; not proven to be in the original.
// FLAGS: /O2 /Gy
// DOES: [Effects] Ends an effect and starts the further effects that are meant for its end.
// NAME: sr::srEvent::Condemn
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
static __forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = ((volatile HandleEntry&)e).tag;
    unsigned __int64 b = hh;
    Obj* r = 0; if (a == b) r = ((HandleEntry&)e).obj; return r;
}
struct Slot { int a, b, c; int active; int e, f; };
struct Form { int a, b, c; };
struct Owner { char pad_0[0x110]; Slot* slots; int count; };
namespace Adept { struct Entity { void vf15(); }; }
namespace sr {
struct srEvent : Adept::Entity {
    char pad_0[0x1c];
    unsigned h;
    char pad_20[0x230 - 0x20];
    Form* forms;
    void QueueFormEvent(Slot* s, Form* f);   // 0x7fccc0
    void vf15();
};
// FUNCTION: 007fd4b0
void srEvent::vf15() {
    Owner* o = (Owner*)Resolve(&g_HandleTable[h & 0xffff], h);
    if (o) { for (int i = 0; i < o->count; i++) {
        Slot* s = &o->slots[i];
        if (s->active != 0) QueueFormEvent(s, &forms[i]);
    } }
    Adept::Entity::vf15();
}
}
