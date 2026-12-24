// STATUS: MATCH
// DOES: [Game modes] Mission script action that ends the match or switches a setting of the game mode on or off.
// NAME: gaia::Action_Misc::Execute
struct Service {
#define VF(n) virtual void f##n();
#define TEN(n) VF(n##0) VF(n##1) VF(n##2) VF(n##3) VF(n##4) VF(n##5) VF(n##6) VF(n##7) VF(n##8) VF(n##9)
    TEN(0) TEN(1) TEN(2)
    VF(30) VF(31) VF(32) VF(33) VF(34) VF(35) VF(36) VF(37)
    virtual void Mode3(bool);
    VF(39)
    TEN(4) TEN(5) TEN(6) TEN(7) TEN(8) TEN(9) TEN(10) TEN(11)
    VF(120) VF(121) VF(122) VF(123)
    virtual void SetMode(bool);
#undef TEN
#undef VF
};
extern Service* g_service;

namespace Adept {
struct AIInterface {
    char pad[0x50];
    bool done;
    char pad51[7];
    void vf33();
};
}

namespace gaia {
struct Action_Misc : Adept::AIInterface {
    int type;
    void vf33();
};

// FUNCTION: 005aaa90
void Action_Misc::vf33()
{
    Adept::AIInterface::vf33();
    if (!done) {
        switch (type) {
        case 4:
        case 5:
            g_service->SetMode(type == 5);
            break;
        case 3:
            g_service->Mode3(true);
            break;
        }
        done = true;
    }
}
}
