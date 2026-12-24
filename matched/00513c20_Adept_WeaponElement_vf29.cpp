// STATUS: MATCH
// DOES: [Rendering] Prepares a mesh with bones for drawing.
// NAME: Adept::RootJointElement::AddSkinnedDrawEntry
struct Record { char data[48]; };
struct Target { void* reserve(int, int, Record**, int); };
struct WeaponElement {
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
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual Target* vf28(int, int, int);
    char pad[0x244 - 4];
    int count;
    void copy(Record*, unsigned bytes, int count);
    Target* vf29(int, int, int);
};

// FUNCTION: 00513c20
Target* WeaponElement::vf29(int key, int b, int c) {
    int n = count;
    if (!n)
        return 0;
    Target* target = vf28(key, b, c);
    Record* output;
    if (!target)
        return 0;
    if (!target->reserve(key, 18, &output, n))
        return 0;
    copy(output, sizeof(Record) * n, n);
    return target;
}
