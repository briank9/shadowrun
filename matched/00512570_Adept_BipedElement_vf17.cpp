// STATUS: MATCH
// DOES: [Rendering] Updates the places of the parts of a character model.
// NAME: Adept::BipedElement::UpdateTransforms
struct Lock {
    void Enter();
    void Leave();
};
struct LockOwner {
    char pad_0[0x130];
    Lock lock;      // +0x130
};
extern LockOwner* g_lockOwner;

namespace Adept {
struct BipedElement;
struct JointElement {
    void f515fe0();
    void f516020();
};
struct BipedElement {
    char pad_0[0x84];
    unsigned char flags84;          // +0x84
    char pad_85[0x1d4 - 0x85];
    JointElement** joints;          // +0x1d4
    int jointCount;                 // +0x1d8
    char pad_1dc[0x208 - 0x1dc];
    bool b208;                      // +0x208
    void f515fe0();
    void f516020();
    void f5156a0(int);
    void f513b00(unsigned);
    void vf17(unsigned flags);
};

// FUNCTION: 00512570
void BipedElement::vf17(unsigned flags) {
    if (flags84 & 2) {
        LockOwner* o = g_lockOwner;
        if (o) o->lock.Enter();
        f515fe0();
        if (!b208) {
            for (int i = 1; i < jointCount; ++i) {
                JointElement* j = joints[i];
                j->f515fe0();
                if (flags & 4) j->f516020();
            }
            if (flags & 4) f516020();
        }
        if (o) o->lock.Leave();
        f5156a0(1);
        f513b00(flags);
    }
}
}
