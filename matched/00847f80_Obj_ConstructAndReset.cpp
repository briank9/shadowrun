// STATUS: MATCH
// DOES: [AI] Gives a platoon the goal of one step of a plan.
// NAME: sr::srPlatoon::SetGoalFromPlan
struct Src {
    int f0;
    int f4;
    char pad_0[0x40];
};

struct Obj {
    char pad_0[0x24c];
    int f24c;
    char pad_1[8];
    float f258;
    void Helper(void* p);
    void ConstructAndReset(Src* p);
};

// FUNCTION: 00847f80
void Obj::ConstructAndReset(Src* p)
{
    if (p == 0) {
        return;
    }
    f24c = p->f4;
    f258 = 0.0f;
    Helper((char*)p + 0x48);
}
