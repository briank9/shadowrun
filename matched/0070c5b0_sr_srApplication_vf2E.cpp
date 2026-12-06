// STATUS: MATCH
namespace Adept {
struct Application {
    char pad_0[0xd4];
    int field_d4;
    int field_d8;
    void vf2E();
};
}

namespace sr {
struct srApplication {
    Adept::Application base;
    void vf2E();
};
}

// FUNCTION: 0x0070c5b0
void sr::srApplication::vf2E()
{
    if (base.field_d8 == base.field_d4) {
        return;
    }
    base.vf2E();
}
