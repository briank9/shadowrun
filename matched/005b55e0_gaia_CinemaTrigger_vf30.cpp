// STATUS: MATCH
// DOES: [Game logic] Lets all conditions and actions of a trigger handle their messages.
// NAME: gaia::Trigger::HandleMessages
namespace gaia {
struct Trigger {
#define VF4(n) virtual void f##n##a(); virtual void f##n##b(); virtual void f##n##c(); virtual void f##n##d();
    VF4(0) VF4(1) VF4(2) VF4(3) VF4(4) VF4(5)
    VF4(6) VF4(7) VF4(8) VF4(9) VF4(10) VF4(11)
#undef VF4
    virtual void vf30();
};

struct CinemaTrigger {
    char pad[0x9c];
    Trigger** begin2;
    Trigger** end2;
    char padA4[8];
    Trigger** begin3;
    Trigger** end3;

    void vf30();
};

// FUNCTION: 005b55e0
void CinemaTrigger::vf30()
{
    for (Trigger** p = begin2; p != end2; ++p)
        (*p)->vf30();
    for (Trigger** p = begin3; p != end3; ++p)
        (*p)->vf30();
}
}
