// STATUS: MATCH
// DOES: [AI] Creates a new bot behaviour "throw a grenade".
// NAME: sr::State_Grenade::Create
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

extern int g_stateType2;
struct State_Kind2 : State {
    State_Kind2() : State(g_stateType2) {
        field_24 = 0;
        field_34 = 2;
        field_2c = 1000.0f;
    }
    virtual ~State_Kind2();
};

// FUNCTION: 0081fb90
State_Kind2* CreateKind2(int pool) {
    return new (pool) State_Kind2();
}
}
