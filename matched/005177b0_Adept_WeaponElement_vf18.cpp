// STATUS: MATCH
// DOES: [Rendering] Resets the place of a model.
// NAME: Adept::RootJointElement::ResetTransform
struct Transform {
    float data[12];
    Transform& operator=(const Transform&);
};
struct Manager {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4();
    virtual void notify(void*);
};
extern Manager* g_manager;
struct WeaponElement {
    char pad[0x74];
    int index;
    char pad78[12];
    unsigned flags;
    char pad88[8];
    Transform first, current, second;
    char pad120[0x208 - 0x120];
    bool blocked;
    char pad209[0x250 - 0x209];
    Transform* target;
    void reset(int);
    void refresh();
    void vf18(int);
};

// FUNCTION: 005177b0
void WeaponElement::vf18(int mode)
{
    unsigned saved = flags & 2;
    second = current;
    first = current;
    *target = current;
    flags &= ~2;
    reset(0);
    if (index != -1)
        g_manager->notify(this);
    if (!blocked && saved && (mode & 4))
        refresh();
}
