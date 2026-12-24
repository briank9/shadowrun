// STATUS: MATCH
// DOES: [Rendering] Creates a drawing step for this shape and files it for every pass that its material asks for.
// NAME: Elemental::Primitive::AddDrawCommand
struct DecalSet;
struct Target;
struct Record { int key; char pad[0x1C]; };
struct List {
    char pad[0x2C];
    Record* records;
    int count;
};
struct Registry {
    Target* create(int, DecalSet*, int, List*);
};
struct Target { void setup(Registry*); };
struct DecalSet {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void apply(Registry*, Target*, int);
    void vf15(Registry*, int, int, List*);
};

// FUNCTION: 00564d00
void DecalSet::vf15(Registry* registry, int id, int mode, List* list) {
    Target* target = registry->create(id, this, mode, list);
    if (target) {
        target->setup(registry);
        for (int i = 0; i < list->count; ++i)
            apply(registry, target, list->records[i].key);
    }
}
