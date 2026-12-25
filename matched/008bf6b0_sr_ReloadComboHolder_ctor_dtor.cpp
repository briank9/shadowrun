// STATUS: MATCH
// NAME: sr::ReloadComboHolder::~ReloadComboHolder
// DOES: [Animation] Destroys the animations for reloading a weapon with all their parts.
struct Combo {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void release();
};
struct Base {
    virtual ~Base();
    int reserved;
};
struct ReloadComboHolder : Base {
    Combo* items[3];
    int count;
    virtual ~ReloadComboHolder();
};

// FUNCTION: 008bf6b0
ReloadComboHolder::~ReloadComboHolder() {
    for (int i = 0; i < count; ++i)
        items[i]->release();
}
