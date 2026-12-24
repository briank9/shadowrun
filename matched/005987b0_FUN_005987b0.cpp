// STATUS: MATCH
// DOES: [AI] Creates the state in which a character moves to its assigned area.
// NAME: gaia::State_Migrate::Create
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

extern int g_stateType3;
struct State_Kind3 : State {
    State_Kind3() : State(g_stateType3) {
        field_24 = 1;
        field_34 = 2;
        field_2c = 2000.0f;
    }
    virtual ~State_Kind3();
};

// FUNCTION: 005987b0
State_Kind3* CreateKind3(int pool) {
    return new (pool) State_Kind3();
}
}
