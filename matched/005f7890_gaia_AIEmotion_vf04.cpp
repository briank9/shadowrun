// STATUS: MATCH
// DOES: [AI] Lets the mood of an AI react to an event, such as being hurt or noticing an enemy.
// NAME: gaia::AIEmotion::OnEvent
namespace gaia {
struct Settings { char pad[12]; float range; };
extern Settings* settings;
struct Value {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63();
    virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67();
    virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71();
    virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75();
    virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79();
    virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83();
    virtual void f84(); virtual void f85(); virtual void f86(); virtual void f87();
    virtual void f88();
    virtual float get(int, int);
};
struct Reference { Value* resolve(); };
struct Meter { float fraction(); };
struct Owner {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47();
    virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51();
    virtual void f52(); virtual void f53(); virtual void f54(); virtual void f55();
    virtual void f56(); virtual void f57(); virtual void f58(); virtual void f59();
    virtual void f60(); virtual void f61(); virtual void f62(); virtual void f63();
    virtual void f64(); virtual void f65(); virtual void f66(); virtual void f67();
    virtual void f68(); virtual void f69(); virtual void f70(); virtual void f71();
    virtual void f72(); virtual void f73(); virtual void f74(); virtual void f75();
    virtual void f76(); virtual void f77(); virtual void f78(); virtual void f79();
    virtual void f80(); virtual void f81(); virtual void f82(); virtual void f83();
    virtual void f84();
    virtual int id();
    virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3();
    virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7();
    virtual void g8(); virtual void g9(); virtual void g10(); virtual void g11();
    virtual void g12(); virtual void g13(); virtual void g14(); virtual void g15();
    virtual Reference* reference();

    char pad04[0x1b4];
    float threshold;
    char pad1bc[0x1c];
    Meter* meter;
};
struct Handle { int id; Owner* lookup(); };
struct Flags { bool check(int); };
struct Info { char pad[12]; float distanceSq; };
struct Event {
    char pad00[0x1c];
    Handle source;
    char pad20[0x124];
    Flags flags;
    char pad145[0x27];
    short id;
    char pad16e[2];
    Info current;
    char pad180[0x80];
    Info previous;
    char pad210[0x234];
    bool useCurrent;
    char pad445[0x1f];
    float factor;
    char pad468[0x18];
    double time;
    char pad488[10];
    bool inactive;
    char pad493[0x3b];
    bool handled;
    bool active();
    Handle getSource() const { return source; }
};
struct AIEmotion {
    void* vptr;
    Owner* owner;
    int state, mode, flags;
    short counter;
    char pad16[2];
    int priority;
    short tagId;
    char pad1e[2];
    int extra;
    void tag(int, Event*);
    void addFlags(int, Event*);
    void vf04(int type, Event* event);
};

__declspec(noinline) void AIEmotion::tag(int value, Event* e) {
    if (priority < value) {
        priority = value;
        tagId = e ? e->id : 0;
        if (!(flags & 0x80)) {
            if (flags < 0x80)
                counter = e ? e->id : 0;
            flags |= 0x80;
        }
    }
}
}

// FUNCTION: 005f7890
void gaia::AIEmotion::vf04(int type, Event* event) {
    float distance = 0.0f;
    float limit = (double)settings->range * settings->range;
    if (event)
        distance = (event->active() || event->useCurrent ? event->current : event->previous).distanceSq;
    switch (type) {
    case 0: {
        if (!mode)
            tag(5, event);
        Owner* o = owner;
        if (o->meter->fraction() <= o->threshold)
            addFlags(1, event);
        break;
    }
    case 13:
        if (!(flags & 1)) {
            if (flags < 1)
                counter = 0;
            flags |= 1;
        }
        break;
    case 14:
        if (event) {
            if (!mode) {
                if (event->flags.check(owner->id()))
                    tag(1, event);
                else if (state == 1)
                    tag(1, event);
            } else if (event->flags.check(owner->id()) && !event->inactive && (double)distance < limit)
                tag(6, event);
        }
        break;
    case 1:
        if (!mode) {
            if (event->flags.check(owner->id())) {
                tag(1, event);
                if ((double)distance < limit)
                    addFlags(0x20000, event);
            } else if (state == 1)
                tag(1, event);
        } else if (event->flags.check(owner->id()) && !event->inactive && (double)distance < limit)
            tag(6, event);
        break;
    case 4:
        if (event && !event->handled && (!mode || (event->time < 0.3f && event->factor < 0.7f))) {
            tag(3, event);
            addFlags(0x10000, event);
            event->handled = true;
        }
        break;
    case 6:
        addFlags(2, event);
        break;
    case 7: {
        Handle source = event->getSource();
        if (source.lookup()) {
            Value* value = owner->reference()->resolve();
            source = event->getSource();
            if (source.lookup()->reference()->resolve() == value) {
                addFlags(8, event);
                if (state == 2 && value->get(5, 0) == 2.0f)
                    extra |= 8;
            } else
                addFlags(4, event);
        } else
            addFlags(4, event);
        break;
    }
    case 8: addFlags(0x40, event); break;
    case 9: addFlags(0x100, event); break;
    case 10: addFlags(0x200, event); break;
    case 11: addFlags(0x1000, event); break;
    case 12: addFlags(0x10, event); break;
    }
}
