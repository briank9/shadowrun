// STATUS: MATCH
// DOES: [AI] Begins the start behaviours of an AI, one for the lower and one for the upper body or one for both.
// NAME: gaia::AI::EnterStartStates
namespace gaia {
struct Entry {
    struct Dispatch {
        void* pad[0xe4 / 4];
        int (__thiscall *GetState)(Entry*);
    } *vt;
};
struct Platoon {
    struct Dispatch {
        void* pad[0x1c4 / 4];
        void (__thiscall *Set)(Platoon*, Entry*, bool);
    } *vt;
    char pad[0xa8];
    bool pending, active;
    char pad2[0x5e];
    int first, second;
    int Lookup(int*);
    Entry* Get(int);
    void vf4D();
};

// FUNCTION: 005c7ba0
void Platoon::vf4D() {
    Entry* e = Get(Lookup(&first));
    vt->Set(this, e, true);
    if (!e || e->vt->GetState(e) != 2) {
        Entry* other = Get(Lookup(&second));
        if (other) vt->Set(this, other, true);
    }
    pending = false;
    active = true;
}
}
