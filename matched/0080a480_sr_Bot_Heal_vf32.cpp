// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that wants to be healed: walks on until it is being healed.
// NAME: sr::Bot_Heal::Update
namespace sr {
struct Status { char pad[0x17f]; bool flag; };
struct Actor {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4();
    virtual int Id();
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(w0) SLOT16(w1) SLOT16(w2)
#undef SLOT16
#undef SLOT4
    virtual void w0(); virtual void w1(); virtual void w2();
    virtual void Apply(float);
    char pad[0x1d8 - 4];
    Status* status;
    volatile int* State();
};
struct Manager {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual float Rate(int, int);
};
extern Manager* g_manager;
struct Handle { unsigned value; Actor* Get(); };

struct Bot_Heal {
    char pad[0x20];
    Handle handle;
    int field24;
    bool enabled;
    char pad29[7];
    float scale;
    void Update();
    void Reset();
    bool vf32();
};

// FUNCTION: 0080a480
bool Bot_Heal::vf32()
{
    Update();
    if (enabled) {
        Actor* actor = handle.Get();
        if (!*actor->State() && !actor->status->flag)
            Reset();
        int id = actor->Id();
        float amount = g_manager->Rate(3, id) * scale;
        actor->Apply(amount);
    }
    return true;
}
}
