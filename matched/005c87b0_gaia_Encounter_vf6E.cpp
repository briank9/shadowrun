// STATUS: MATCH
// DOES: [AI] Lets the running behaviours of an AI finish a step.
// NAME: gaia::AI::FinishStates
// gaia::Encounter::vf6E
#define V(n) virtual void v##n();
#define V10(a) V(a##0) V(a##1) V(a##2) V(a##3) V(a##4) V(a##5) V(a##6) V(a##7) V(a##8) V(a##9)
struct Obj {
    V10(0) V10(1) V10(2) V10(3) V10(4)
    V(50)
    virtual void Stop();          // 0xcc
    V(52) V(53) V(54) V(55) V(56) V(57)
    virtual int GetState();       // 0xe8
};
struct Encounter {
    char pad_0[0xec];
    Obj* objA;          // 0xec
    Obj* objB;          // 0xf0
    char pad_f4[0x100 - 0xf4];
    Obj** vec_begin;    // 0x100
    Obj** vec_end;      // 0x104
    char pad_108[0x114 - 0x108];
    bool activeA;       // 0x114
    bool activeB;       // 0x115
    void vf6E();
};
// FUNCTION: 005c87b0
void Encounter::vf6E()
{
    for (Obj** it = vec_begin; it != vec_end; ++it) {
        Obj* o = *it;
        if (o->GetState() == 3)
            o->Stop();
    }
    if (objA != 0 && activeA)
        objA->Stop();
    activeA = false;
    if (objB != 0 && activeB)
        objB->Stop();
    activeB = false;
}
