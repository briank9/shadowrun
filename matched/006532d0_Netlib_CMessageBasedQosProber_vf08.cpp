// STATUS: MATCH
// DOES: [Network] Takes the answer of the host of a found match and ends the question.
// NAME: Netlib::CMessageBasedQosProber::OnResponse
void __cdecl Net_LockEnter();          // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Target {
    virtual void v0();
    virtual void Notify(int a);
};

namespace Netlib {
struct CMessageBasedQosProber {
    virtual void v0();
    virtual bool IsActive();
    char pad_4[0x74];
    Target* field_78;
    int field_7c;
    bool field_80;
    bool field_81;
    void vf08(bool keep, int a);
};
}

// FUNCTION: 006532d0
void Netlib::CMessageBasedQosProber::vf08(bool keep, int a)
{
    LockGuard lock;
    field_80 = keep && field_78 != 0;
    field_81 = true;
    if (field_78 != 0) {
        if (IsActive()) {
            field_78->Notify(a);
            if (!field_80)
                field_78 = 0;
        }
    }
}
