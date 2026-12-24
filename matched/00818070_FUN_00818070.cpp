// STATUS: MATCH
// DOES: [AI] Allocates a state object from the pool and constructs it.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
void* operator new(unsigned int size, int pool);
void operator delete(void* p, int pool);
extern int g_type_00818070;

struct Range {
    float a, b, c;
    bool d;
    Range() : a(1.0f), b(0.0f), c(-999999.0f), d(false) {}
};

namespace gaia {
struct State {
    State(int a) throw();   // 0x5b7f20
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

struct StateDerived_00818070 : gaia::State {
    Range r;
    float field_50;
    StateDerived_00818070() : gaia::State(g_type_00818070), field_50(0.0f) {
        field_2c = 2000.0f; r.b = 3.0f; field_24 = 0; field_34 = 2; r.a = 0.5f; field_50 = 0.0f;
    }
    virtual ~StateDerived_00818070();
};

// FUNCTION: 00818070
StateDerived_00818070* Create_00818070(int pool) {
    return new (pool) StateDerived_00818070();
}
