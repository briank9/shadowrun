// STATUS: MATCH
// NAME: PixelStorm::RumbleTemplate::~RumbleTemplate
// DOES: [Effects] Destroys the template for a shaking controller with its two curves.
struct Base {
    virtual ~Base();
    char pad[0x40 - 4];
};
struct Member {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void release();
};
struct RumbleTemplate : Base {
    Member *first, *second;
    virtual ~RumbleTemplate();
};

// FUNCTION: 006be2a0
RumbleTemplate::~RumbleTemplate() {
    first->release();
    second->release();
}
