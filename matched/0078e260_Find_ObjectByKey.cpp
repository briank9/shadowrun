// STATUS: MATCH
// DOES: [HUD] Returns the panel of the HUD with a given number.
// NAME: sr::HUDWindow::FindPanel
struct Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual int Key();
};
struct Cache { int words[4]; };
struct __declspec(align(8)) Iterator {
    Cache *cache;
    void *node;
    void Begin();
    Object *Get();
    void Advance_00480d20();
};
struct Owner {
    char pad[0x5c];
    Cache cache;
    Object *Find(int key);
};

// FUNCTION: 0078e260
Object *Owner::Find(int key) {
    Iterator it = { &cache, 0 };
    it.Begin();
    while (Object *object = it.Get()) {
        it.Advance_00480d20();
        if (object->Key() == key) return object;
    }
    return 0;
}
