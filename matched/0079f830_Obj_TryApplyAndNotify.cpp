// STATUS: MATCH
// DOES: [Map] Draws one combined piece of a map sector with its material when it can be seen.
// NAME: sr::srSector::DrawAggregate
struct Key;
struct Entry { void Notify(Key *); };
struct Owner;
struct Target {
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual Entry *Select(Key *, int, int);
    virtual void Notify(Key *, Entry *, int);
    bool Apply(Owner *, Key *, Entry *, int, int, int, int);
};
struct Owner {
    bool TryApply(Target *, Key *, int, int, int, int, int);
};

// FUNCTION: 0079f830
bool Owner::TryApply(Target *target, Key *key, int mode, int a, int b, int c, int d) {
    Entry *entry = target->Select(key, mode, 0);
    if (entry && target->Apply(this, key, entry, a, b, c, d)) {
        entry->Notify(key);
        target->Notify(key, entry, 0);
        return true;
    }
    return false;
}
