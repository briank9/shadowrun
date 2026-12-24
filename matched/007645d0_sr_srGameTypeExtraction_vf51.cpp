// STATUS: MATCH (wrapped local pointer store in Target::__forceinline PutVal)
// DOES: [Game modes] While the pause after a round runs: also hands the result of the round to the data of the map.
// NAME: sr::srGameTypeExtraction::StepRoundOver
// FUNCTION: 007645d0
#define S8(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); \
    virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7();
#define S4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();

namespace Adept {
struct GameTypeRounds {
    virtual void r0();
    void vf51();
};
}

namespace sr {
struct Target {
    S8(a) S8(b) S8(c) S4(d)
    virtual void Put(void** pp);
    __forceinline void PutVal(void* v) {
        void* local = v;
        Put(&local);
    }
};

struct srGameTypeExtraction : Adept::GameTypeRounds {
    S8(s) S8(t) S8(u) S8(w) S8(x) S8(y) S8(z)
    S4(p) virtual void p4(); virtual void p5(); virtual void p6();
    virtual Target* Get();
    char pad_0[0x2c4];
    void* field_2c8;
    void vf51();
};
}

void sr::srGameTypeExtraction::vf51()
{
    this->Adept::GameTypeRounds::vf51();
    Target* t = Get();
    t->PutVal(field_2c8);
}
