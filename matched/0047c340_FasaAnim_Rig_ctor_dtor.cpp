// STATUS: MATCH
// DOES: [Animation] Removes a rig, the skeleton data for animations.
// NAME: FasaAnim::Rig::~Rig
struct Base {
    virtual ~Base();
    char pad[0x40 - 4];
};
struct Member {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void release();
};
struct Rig : Base {
    Member *first, *second;
    virtual ~Rig();
};

// FUNCTION: 0047c340
Rig::~Rig() {
    if (first)
        first->release();
    if (second)
        second->release();
}
