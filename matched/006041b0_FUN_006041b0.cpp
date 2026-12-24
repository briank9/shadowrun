// STATUS: MATCH
// DOES: [Core] Empties a hash table with whole number keys.
// NAME: HashSet32_Clear_006041b0
struct Sub {
    int d;
    void Init();
    void Set(int tag, int* p);
};
struct Obj {
    int pad0;
    Sub a;
    int m8;
    int pad1;
    Sub b;
    int pad2[3];
    int m20;
    int m24;
    void Foo();
};

// FUNCTION: 006041b0
void Obj::Foo() {
    a.Init();
    int v = m8;
    b.Set(9, &v);
    m20 = 1;
    m24 = 1;
}
