// STATUS: MATCH
// DOES: [Rendering] Updates the places of the parts of a weapon model.
// NAME: Adept::WeaponElement::UpdateTransforms
struct Element {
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
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void vf17(int);
};
struct WeaponElement : Element {
    char pad[0x84 - 4];
    unsigned flags;
    char pad2[0x1D4 - 0x88];
    Element** elements;
    int count;
    char pad3[0x208 - 0x1DC];
    bool disabled;
    void begin();
    void setActive(bool);
    void refresh();
    virtual void vf17(int);
};

// FUNCTION: 00511600
void WeaponElement::vf17(int mask) {
    unsigned saved = flags & 2;
    begin();
    setActive(true);
    Element::vf17(mask);
    if (!disabled && saved && (mask & 4)) {
        refresh();
        for (int i = 1; i < count; ++i)
            elements[i]->vf17(mask);
    }
}
