// STATUS: MATCH
// DOES: [App] Runs the shared end-of-match or level change step of the application only while its state at +0xd8 differs from the one at +0xd4.
// NAME: sr::srApplication::vf2E_IfStateChanged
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
