// STATUS: MATCH
// DOES: [Animation] Updates a transition between two body animations and tells the weapon when state 0x33 ends.
// NAME: sr::BipedAnimTransitionState::Update
struct Form {
    void DispatchFormEvent(int ev);
};
struct HandleRef {
    unsigned h;
    Form* LookupEntry();
};
struct Lookup3 {
    int Lookup();
};
struct Slots {
    Lookup3* GetCurrentPtr();
};
struct Actor {
    char pad_0[0x35c];
    HandleRef* arrA;
    int pad_360;
    int index;
    char pad_368[0x7fc - 0x368];
    HandleRef* arrB;
    Slots* AsSlots() { return (Slots*)this; }
};
struct ActorHandle {
    Actor* ResolvePtr();
};

namespace Anim {
struct AnimTransition {
    virtual void vf00();
    char pad_4[0x30];
    int field_34;
    void vf21(float t);
};
}

namespace sr {
struct BipedAnimTransitionState : Anim::AnimTransition {
    char pad_38[0xac - 0x38];
    ActorHandle actor;
    void vf21(float t);
};

// FUNCTION: 008c58a0
void BipedAnimTransitionState::vf21(float t)
{
    if (field_34 == 0x33) {
        Actor* a = actor.ResolvePtr();
        if (a != 0) {
            Lookup3* s = ((Slots*)a)->GetCurrentPtr();
            if (s != 0 && s->Lookup() != 0) {
                Form* f = a->arrA[a->index].LookupEntry();
                f->DispatchFormEvent(0xd);
                f = a->arrB[a->index].LookupEntry();
                if (f != 0)
                    f->DispatchFormEvent(0xd);
            }
        }
    }
    Anim::AnimTransition::vf21(t);
}
}
