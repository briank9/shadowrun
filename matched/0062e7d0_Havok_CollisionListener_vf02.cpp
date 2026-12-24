// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Passes the end of a contact on to the object whose body it was.
// NAME: Havok::CollisionListener::OnContactRemoved
struct Prop {
    int type;
    int a, b, c;
};
struct Pair { void* a; int b; };
struct Body {
    char pad0[0x4c];
    Prop* data;
    int size;
    void* __thiscall find(Pair* out, int key);
};
struct Event {
    int pad0, pad4, pad8, padc;
    Body* body;
};
struct Listener {
    void __thiscall vf02(Event* e);
};
// FUNCTION: 0062e7d0
void __thiscall Listener::vf02(Event* e) {
    Body* b = e->body;
    for (int i = 0; i < b->size; ++i) {
        if (b->data[i].type == 0) {
            Pair p;
            b->find(&p, 0);
            typedef void (__thiscall* CbFn)(void*, Event*);
            (*(CbFn**)(p.a))[0x90 / 4](p.a, e);
            return;
        }
    }
}
