// STATUS: MATCH
// NAME: Anim::BlendBaseSlot::~BlendBaseSlot
// DOES: [Animation] Destructor of a slot of an animation mix: tells the animation in it that it is given up.
struct Base {
    virtual ~Base();
    int pad;
};
struct Member {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void release();
};
struct BlendBaseSlot : Base {
    Member* member;
    virtual ~BlendBaseSlot();
};

// FUNCTION: 004a8c80
BlendBaseSlot::~BlendBaseSlot() {
    if (member)
        member->release();
}
