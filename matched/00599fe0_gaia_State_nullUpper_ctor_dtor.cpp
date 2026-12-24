// STATUS: MATCH
// DOES: [AI] Creates the empty state for the upper body of a character, in which it does nothing.
// NAME: gaia::State_nullUpper::Create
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

extern int g_nullUpperType;
struct State_nullUpper : State {
    State_nullUpper() : State(g_nullUpperType) {
        field_24 = 0;
        field_34 = 0;
        field_2c = 0.0f;
    }
    virtual ~State_nullUpper();
};

// FUNCTION: 00599fe0
State_nullUpper* CreateNullUpper(int pool) {
    return new (pool) State_nullUpper();
}
}
