// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Passes the contacts of the finished step on to the object whose body they belong to.
// NAME: Havok::CollisionListener::OnContactsProcessed
struct Pair { void* a; int b; };
struct World {
    void* __thiscall find(Pair* out, int key);
};
struct Buf {
    char* end;
};
struct Event {
    int pad0;
    int pad4;
    World* world;
    Buf* buf;
};
struct Listener {
    void __thiscall vf03(Event* e);
};
// FUNCTION: 0062e830
void __thiscall Listener::vf03(Event* e) {
    int count = ((e->buf->end - (char*)e->buf) - 0x10) / 0x30;
    if (count != 0) {
        Pair p;
        e->world->find(&p, 0);
        typedef void (__thiscall* CbFn)(void*, Event*);
        (*(CbFn**)(p.a))[0x94 / 4](p.a, e);
    }
}
