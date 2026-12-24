// STATUS: MATCH
// DOES: [AI] Per-frame update of a hologram that walks around: slow pace, and a new place when the time is over.
// NAME: sr::State_Hologram::Update
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Actor {
    struct Methods {
        void *pad[0x228 / 4];
        void (__thiscall *Apply)(Actor *, float, int);
    } *methods;
    float Elapsed();
    int *GetState();
};
struct Handle { Actor *Resolve(); unsigned id, tag; };
struct Base { void vf32(); };
struct State_Hologram : Base {
    char pad[0x20];
    Handle handle;
    bool active;
    char pad2[0x40 - 0x29];
    int mode;
    char pad3[0x6c - 0x44];
    float limit, time;
    void Update();
    bool vf32();
    static bool Idle(int state) { _ReadWriteBarrier(); return !state; }
};

// FUNCTION: 008011f0
bool State_Hologram::vf32() {
    Base::vf32();
    if (!active) return true;
    {
        Actor *actor = handle.Resolve();
        if (!mode) {
            actor->methods->Apply(actor, 0.7f, 0);
            time += actor->Elapsed();
            if (time > limit) {
                if (Idle(*actor->GetState())) Update();
            }
        }
    }
    return true;
}
