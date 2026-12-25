// STATUS: MATCH
// DOES: [Physics] Decides whether an object may touch a trigger volume; refuses it when it is not an object of the game or the filter of the volume says no.
namespace sr {
struct Object;
Object* Resolve(void* input);

struct Filter {
    virtual void f00(); virtual void f01(); virtual void f02();
    virtual void f03(); virtual void f04(); virtual void f05();
    virtual void f06(); virtual void f07(); virtual void f08();
    virtual void f09(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14();
    virtual void f15(); virtual void f16(); virtual void f17();
    virtual void f18(); virtual void f19(); virtual void f20();
    virtual bool Accept(Object* object);
};

struct FilterRef {
    Filter* ptr;
    unsigned tag;
};

struct Phantom {
    void GetFilter(FilterRef* out, int type);
};

struct Event {
    Phantom* phantom;
    void* input;
    int rejected;
};

struct PhantomListener {
    virtual void vf00(Event* event);
};

// FUNCTION: 00984f40
void PhantomListener::vf00(Event* event) {
    Object* object = Resolve(event->input);
    if (!object) {
        event->rejected = 1;
        return;
    } else {
        FilterRef filter;
        event->phantom->GetFilter(&filter, 6);
        if (filter.ptr->Accept(object))
            return;
    }
    event->rejected = 1;
}
}
