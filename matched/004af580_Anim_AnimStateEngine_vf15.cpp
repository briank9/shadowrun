// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Counts how often transitions with a trigger were started, so that a repeated trigger is noticed.
// NAME: Anim::AnimStateEngine::CountTransition
namespace Anim {
struct AnimStateEngine {
    char pad_0[0x50];
    char f_50;
    char f_51;
    char f_52;
    void vf15(int arg);
};
}

struct ArgObj {
    int pad_0[13];
    int f_34;
};

// FUNCTION: 004af580
void Anim::AnimStateEngine::vf15(int arg) {
    ArgObj* o = (ArgObj*)arg;
    if (o->f_34 != 0) {
        if (f_51 != 0) {
            f_50 = f_52;
            f_51 = 0;
            return;
        }
        f_50 += 1;
    }
}
