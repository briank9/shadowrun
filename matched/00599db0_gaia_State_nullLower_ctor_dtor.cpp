// STATUS: MATCH
// DOES: [AI] Creates the empty state for the movement of a character, in which it does nothing.
// NAME: gaia::State_nullLower::Create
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

extern int g_nullLowerType;
struct State_nullLower : State {
    State_nullLower() : State(g_nullLowerType) {
        field_24 = 1;
        field_34 = 0;
        field_2c = 0.0f;
    }
    virtual ~State_nullLower();
};

// FUNCTION: 00599db0
State_nullLower* CreateNullLower(int pool) {
    return new (pool) State_nullLower();
}
}
