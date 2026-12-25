// STATUS: MATCH
// DOES: [Physics] Tells a trigger volume that an object has left it, if the collision filter allows that.
namespace sr {
struct Object;
struct Collidable {};
struct Callback {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Notify(Object*);
};
struct Pair { Callback* callback; unsigned tag; };
struct Phantom {
    char reserved[0x10];
    Collidable body;
    Pair Find(unsigned);
};
struct Event { Phantom* phantom; Collidable* other; };
struct Flag { bool enabled; };
struct Filter {
    virtual void v0();
    virtual Flag Check(Collidable*, Collidable*);
};
struct World { char reserved[8]; Filter filter; };
struct System { char reserved[0x6c]; World* world; };
struct Game { char reserved[0x154]; System* system; };
extern Game* g_game;
extern Object* Resolve(Collidable*);
struct PhantomListener {
    void vf01(Event*);
};

// FUNCTION: 00984f90
void PhantomListener::vf01(Event* event) {
    Filter& filter = g_game->system->world->filter;
    Collidable* body = &event->phantom->body;
    if (filter.Check(body, event->other).enabled) {
        Object* object = Resolve(event->other);
        if (object) {
            Pair pair = event->phantom->Find(6);
            pair.callback->Notify(object);
        }
    }
}
}
