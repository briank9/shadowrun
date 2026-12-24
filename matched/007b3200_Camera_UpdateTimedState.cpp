// STATUS: MATCH
// DOES: [Player] Decides each frame whether a character crouches; with a controller, pushing the stick fully makes him stand up after a while.
// NAME: sr::Biped::UpdateCrouching
struct Pair;
struct Reader {
    void ReadPairAt(int i, void* a, float* b);   // 0x797940
};
struct Slot {
    Reader* Resolve();                           // 0x6f8020
};
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual bool IsReady();                      // +0x80
    char pad_4[0x2e0 - 4];
    Slot slot;                                   // +0x2e0
};
struct Table {
    Target* GetEntryIfValid();                   // 0x71eac0
};
struct Info { char pad_0[0x518]; float limit; };
struct HandleRef {
    Info* Resolve();                             // 0x6fd750
};

struct Camera {
    char pad_0[0x1c];
    HandleRef owner;                             // +0x1c
    char pad_20[0xcc0 - 0x20];
    float x;                                     // +0xcc0
    float y;                                     // +0xcc4
    float z;                                     // +0xcc8
    char pad_ccc[0xcf0 - 0xccc];
    bool forceReset;                             // +0xcf0
    char pad_cf1;
    bool cf2;                                    // +0xcf2
    bool cf3;                                    // +0xcf3
    bool cf4;                                    // +0xcf4
    char pad_cf5[0xcf8 - 0xcf5];
    float timer;                                 // +0xcf8
    bool enabled;                                // +0xcfc
    char pad_cfd[0xd08 - 0xcfd];
    float d08;                                   // +0xd08
    float d0c;                                   // +0xd0c
    char pad_d10[0xf90 - 0xd10];
    Table table;                                 // +0xf90

    bool IsIdle();                               // 0x959570
    void ApplyModeState(int m);                  // 0x7b2a30
    bool CheckState();                           // 0x7af7c0
    void UpdateTimedState(float dt);
};

// FUNCTION: 007b3200
void Camera::UpdateTimedState(float dt)
{
    if (cf3) {
        if (cf4) {
            if (!IsIdle() && !cf2)
                ApplyModeState(1);
        } else if (cf2) {
            ApplyModeState(0);
        }
    }
    if (!enabled || forceReset)
        ApplyModeState(0);
    if (cf2) {
        float range = 0.9f;
        int other;
        Target* t = table.GetEntryIfValid();
        if (t && t->IsReady()) {
            Reader* r = t->slot.Resolve();
            if (r)
                r->ReadPairAt(0, &other, &range);
        }
        if (!CheckState()) {
            if ((double)x * x + (double)z * z >= (double)range * range)
                timer = (float)((double)timer + dt);
            Info* inf = owner.Resolve();
            if (timer >= inf->limit) {
                ApplyModeState(0);
                d08 = 0.5f;
                d0c = 0.0f;
            }
        }
    }
}
