// STATUS: MATCH
// DOES: [Tech] Switches a tech on when it is off and off when it is on.
// NAME: sr::Tech::Toggle
namespace sr {
struct Reflexes {
    virtual void vf00() = 0;
    virtual void vf01() = 0;
    virtual void vf02() = 0;
    virtual void vf03() = 0;
    virtual void vf04() = 0;
    virtual void vf05() = 0;
    virtual void vf06() = 0;
    virtual void vf07() = 0;
    virtual void vf08() = 0;
    virtual void vf09() = 0;
    virtual void vf0A() = 0;
    virtual void vf0B() = 0;
    virtual void vf0C() = 0;
    virtual void vf0D() = 0;
    virtual void vf0E() = 0;
    virtual void vf0F() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf1A() = 0;
    virtual void vf1B() = 0;
    virtual void vf1C() = 0;
    virtual void vf1D() = 0;
    virtual void vf1E() = 0;
    virtual void vf1F() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23() = 0;
    virtual bool CanStart() = 0;
    virtual bool CanStop() = 0;
    virtual void vf26() = 0;
    virtual void vf27() = 0;
    virtual void Start(int) = 0;
    virtual void Stop(int) = 0;
    virtual void vf2A() = 0;
    virtual void vf2B(int);
    char pad[0x28];
    bool active;
};

// FUNCTION: 008801d0
void Reflexes::vf2B(int reason) {
    if (active && CanStop()) Stop(reason);
    else if (!active && CanStart()) Start(reason);
}
}
