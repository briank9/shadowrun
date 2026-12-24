// STATUS: MATCH
// DOES: [AI] Creates the bot behaviour "melee attack" with its standard values.
// NAME: sr::State_Melee::State_Melee
unsigned int Rand_NextWord();
extern float g_randScale;

namespace gaia {
struct State {
    State(int a);   // 0x5b7f20
    virtual ~State();
    char pad_4[0x24 - 4];
    int field_24;
    int field_28;
    float field_2c;
    int field_30;
    int field_34;
    char pad_38[0x40 - 0x38];
};
}
inline float RandUnit() { return (float)(int)(Rand_NextWord() & 0xffffff) * g_randScale; }

namespace sr {
struct State_MeleeBase : gaia::State {
    State_MeleeBase(int a) : gaia::State(a) { field_2c = 2000.0f; }
};
struct State_Melee : State_MeleeBase {
    bool field_40;
    double field_48;
    float field_50;
    float field_54;
    float field_58;
    State_Melee(int a);
};

// FUNCTION: 008042c0
State_Melee::State_Melee(int a) : State_MeleeBase(a), field_48(3.0) {
    field_24 = 2;
    field_34 = 2;
    field_40 = false;
    field_54 = 0.0f;
    field_50 = 0.0f;
    field_58 = RandUnit() * 2.0 - 1.0;
}
}
