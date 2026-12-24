// STATUS: MATCH
// DOES: [Animation] Fills in the transition settings that belong to the chosen animation of a random set.
// NAME: Anim::AnimMultiHolder::GetTransition
struct Flags { bool Has(int); };
extern int g_flag;
struct Entry {
    int pad;
    Flags* flags;
    int pad2[2];
    int f10, f14, f18, f1c;
    int pad3[2];
    bool f28;
    int f2c, f30;
};
struct State {
    int pad[2];
    int f08, f0c, f10, f14, f18, f1c, f20;
    char pad2[5];
    bool f29;
};
namespace Anim {
struct AnimMultiHolder {
    int pad[2];
    Entry* entries[8];
    int index;
    bool vf1C(State*);
};

// FUNCTION: 004a2df0
bool AnimMultiHolder::vf1C(State* s) {
    if (index >= 0) {
        Entry* e = entries[index];
        s->f1c = e->f10;
        s->f20 = e->f14;
        s->f14 = e->f18;
        s->f18 = e->f1c;
        s->f29 = true;
        s->f0c = s->f08;
        s->f10 = 0;
        if (e->flags->Has(g_flag)) {
            s->f29 = e->f28;
            s->f0c = e->f2c;
            s->f10 = e->f30;
        }
    }
    return false;
}
}
