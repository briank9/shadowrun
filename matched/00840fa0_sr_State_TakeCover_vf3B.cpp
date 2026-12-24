// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to take cover: when it is losing health fast or has little left.
// NAME: sr::State_TakeCover::GetDesire
#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Table { bool CheckEntryFlag(int type); };
struct Option { char pad0[0x144]; Table flags; };
struct Sensor {
    V1(a) V1(b) V1(c)
    virtual bool Check(float value);
};
struct Mode { int pad[2]; int state; };
struct Stats {
    char pad0[0x138];
    float value;
    float maximum;
    float minimum;
    char pad144[0x173 - 0x144];
    bool active;
    char pad174[0x1d8 - 0x174];
    int count;
};
#pragma pack(push, 4)
struct Actor {
    V64(a) V16(b) V4(c) V1(d)
    virtual int GetType();
    V16(e) V16(f) V16(g) V4(i) V4(j) V4(k) V1(l)
    virtual Option* GetOption(int index);
    char pad4[0x30 - 4];
    double time;
    char pad38[0x180 - 0x38];
    Sensor* sensor;
    Mode* mode;
    char pad188[0x1d8 - 0x188];
    Stats* stats;
    bool GetNestedFlag();
    bool HasEntries();
};

#pragma pack(pop)
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Actor* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Actor* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace sr {
struct State_TakeCover {
    char pad0[0x20];
    unsigned h;
    int pad24;
    bool enabled;
    char pad29[3];
    float weight;
    char pad30[0x10];
    float threshold;
    float change;
    float duration;
    float activeDuration;
    int pad50;
    bool checkFlag;
    char pad55[0x78 - 0x55];
    float range;
    float previous;
    double lastChange;
    double lastActive;
    double sampleTime;
    char status;
    char pad99[2];
    volatile bool requested;

    float vf3B();
};

// FUNCTION: 00840fa0
float State_TakeCover::vf3B()
{
    bool changed = false, low = false;
    requested = false;
    Actor* actor = Resolve(&g_HandleTable[static_cast<volatile unsigned&>(h) & 0xffff], h);
    Stats* s = actor->stats;
    if (actor->mode->state != 2)
        return 0.0f;

    float delta = previous - s->value;
    if (delta / s->maximum > change)
        changed = true;
    float fraction = (s->value - s->minimum) / (s->maximum - s->minimum);
    if (fraction <= threshold)
        low = true;
    if (actor->time > sampleTime + 1.0) {
        sampleTime = actor->time;
        previous = s->value;
    }
    Option* option = actor->GetOption(1);
    if (!changed && !low) {
        if (actor->time < duration + lastChange)
            return weight;
        if (actor->stats->active && actor->time < activeDuration + lastActive)
            return weight;
        if (checkFlag && option && option->flags.CheckEntryFlag(actor->GetType()) &&
            actor->GetNestedFlag() && !actor->HasEntries()) {
            requested = true;
            return weight;
        }
        if (option && option->flags.CheckEntryFlag(actor->GetType()) && actor->sensor->Check(range)) {
            requested = true;
            return weight;
        }
        if (enabled && status == 1 && actor->stats->count > 2)
            return weight;
        return 0.0f;
    }
    if (changed && option)
        requested = true;
    lastChange = actor->time;
    return weight;
}
}
