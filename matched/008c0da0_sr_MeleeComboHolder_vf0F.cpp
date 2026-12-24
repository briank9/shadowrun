// STATUS: MATCH
// DOES: [Animation] Moves the present part of a chain of close combat strikes on by a time; begins with the first part.
// NAME: sr::MeleeComboHolder::Advance
struct Target {
    char pad[0x615];
    bool flag615, flag616, flag617;
};
struct Ref { unsigned handle; Target* Get(); };
struct Handler {
    struct Dispatch {
        void* pad[0x3c / 4];
        void (__thiscall *Update)(Handler*, float, int);
    } *vt;
};
struct Combo {
    char pad[0x14];
    Handler* handler;
    float weight;
};
namespace sr {
struct MeleeComboHolder {
    char pad[8];
    Combo* entries[8];
    int index;
    char pad2[8];
    Ref ref;
    int mode;
    void Init(Target*);
    void vf0F(float, int);
};

// FUNCTION: 008c0da0
void MeleeComboHolder::vf0F(float t, int arg) {
    if (index == -1) {
        Target* target = ref.Get();
        switch (mode) {
        case 1:
        case 3: target->flag617 = true; break;
        case 2: target->flag615 = true; break;
        }
        index = 0;
        Init(target);
        entries[0]->weight = 1.0f;
    }
    Handler* handler = entries[index]->handler;
    handler->vt->Update(handler, t, arg);
}
}
