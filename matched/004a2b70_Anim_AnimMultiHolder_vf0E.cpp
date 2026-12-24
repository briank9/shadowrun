// STATUS: MATCH
// DOES: [Animation] Returns the position of the chosen animation of a random set.
// NAME: Anim::AnimMultiHolder::GetPosition
struct Child {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual float Get();
};

namespace Anim {
struct AnimMultiHolder {
    void* vfptr;
    int pad_4;
    struct Slot { int pad0; int pad1; Child* obj; }* child_slots[8];
    int child_index_28;
    float vf0E();
};
}

// FUNCTION: 004a2b70
float Anim::AnimMultiHolder::vf0E()
{
    int i = child_index_28;
    if (i >= 0) {
        return child_slots[i]->obj->Get();
    }
    return -1.0f;
}
