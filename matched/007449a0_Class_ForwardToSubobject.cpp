// STATUS: MATCH
// DOES: [Data] Forwards two arguments to one of two tables inside this object, selected by a global flag.
// FLAGS: /O2 /Gy
extern bool g_flag;
struct Table { int a, b; };
struct Wrap {
    char pad_0[0x78];
    Table t78;
    char p1[0x10];
    Table t90;
    char p2[0x10];
    Table ta8;
    void Assign(Table* t, int a, int b);
    void Fwd(int a, int b);
};

// FUNCTION: 007449a0
void Wrap::Fwd(int a, int b) {
    if (g_flag) {
        Assign(&t78, a, b);
        return;
    }
    Assign(&ta8, a, b);
}
