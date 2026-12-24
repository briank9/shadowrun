// STATUS: MATCH
// DOES: [AI] Creates a new bot behaviour "throw an anti-magic grenade".
// NAME: sr::State_AMGrenade::Create
void* operator new(unsigned int size, int pool);
void operator delete(void* p, int pool);

namespace gaia {
struct State {
    State(int type) throw();
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24, field_28;
    float field_2c;
    int field_30, field_34;
    char pad_38[8];
};

extern int g_stateType1;
struct State_Kind1 : State {
    State_Kind1() : State(g_stateType1) {
        field_24 = 0;
        field_34 = 2;
        field_2c = 1000.0f;
    }
    virtual ~State_Kind1();
};

// FUNCTION: 0081f8d0
State_Kind1* CreateKind1(int pool) {
    return new (pool) State_Kind1();
}
}
