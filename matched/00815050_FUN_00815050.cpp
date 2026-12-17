// STATUS: 86.4% ctor: constant load and vtable store order around base ctor call
#include <intrin.h>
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
extern const float g_k815050;
struct Derived815050 : gaia::State {
    int field_40;
    Derived815050(int a);
};

// FUNCTION: 00815050
Derived815050::Derived815050(int a) : gaia::State(a) {
    float k = g_k815050;
    field_24 = 2;
    field_34 = 4;
    field_2c = k;
    field_40 = 0;
}
