// STATUS: 46.0% store order/constant-load scheduling differs (original keeps asm-order stores with 3 hoisted constant loads; Ghidra order gives 29.5%, volatile fields keep order but stop the load hoisting); body order found by hill-climb
struct Range {
    float a, b, c;
    bool d;
    Range() : c(-999999.0f), d(false) {}
};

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
namespace sr {
struct Bot_TakeCover : gaia::State {
    float field_40;
    float field_44;
    float field_48;
    Range r0, r1, r2, r3;
    float field_8c;
    float field_90;
    float field_94;
    int field_98;
    float field_9c;
    double field_a0;
    double field_a8;
    bool field_b0;
    bool field_b1;
    Bot_TakeCover(int a);
};

// FUNCTION: 0080ee20
Bot_TakeCover::Bot_TakeCover(int a) : gaia::State(a) {
    field_b0 = false;
    field_48 = 6.0f;
    r0.a = 1.0f;
    r2.a = 0.5f;
    field_b1 = false;
    r3.b = 8.0f;
    r1.b = 8.0f;
    field_2c = 5000.0f;
    field_9c = -999.0f;
    field_24 = 1;
    field_34 = 2;
    r2.b = 8.0f;
    r1.a = 0.5f;
    r3.a = 0.5f;
    field_8c = 5.0f;
    field_90 = 3.0f;
    field_a0 = 0.0;
    field_44 = 0.2f;
    field_a8 = 0.0;
    field_94 = 5.0f;
    r0.b = 5.0f;
    field_40 = 0.2f;
}
}
