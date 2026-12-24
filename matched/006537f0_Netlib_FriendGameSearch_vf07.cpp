// STATUS: MATCH
// DOES: [Network] Carries the connection tests of the matches of friends on for one step.
// NAME: Netlib::FriendGameSearch::UpdateQos
struct IObj {
    virtual void s0(void);
    virtual void s1(void);
    virtual void s2(void);
    virtual void s3(void);
    virtual void s4(void);
    virtual void s5(void);
    virtual void s6(void);
};

struct Base {
    char pad_0[0x90];
    IObj* field_90;
};

namespace Netlib {
struct FriendGameSearch {
    Base base;
    void vf07(void);
};
}

// FUNCTION: 006537f0
void Netlib::FriendGameSearch::vf07(void)
{
    IObj* p = base.field_90;
    if (p != 0) {
        p->s6();
    }
}
