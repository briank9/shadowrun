// FUNCTION: 00787a30
// STATUS: MATCH
// DOES: [Network] Joins the match that a found match stands for.

struct Param2 {
    virtual void vf0();
    virtual void vf1();
    virtual int vf2();
    char pad_4[0xe8];
    int f_ec;
    int f_f0;
    int f_f4;
    char pad_f8[0xb4];
    int f_1ac;
};

struct ThisObj {
    void Helper(int p1, int* a2, int a3, int* a4, int* a5, int a6);
    void CreateConnectionIdentifier(int p1, Param2* p2);
};

void ThisObj::CreateConnectionIdentifier(int p1, Param2* p2) {
    Helper(p1, &p2->f_ec, p2->vf2(), &p2->f_f4, &p2->f_1ac, 0);
}
