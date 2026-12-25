// STATUS: MATCH
// DOES: [Network] Forgets an accepted invitation when the given session key belongs to it, or when both keys are empty.
int Cmp(const char* a, const char* b, int n);
struct Sub { void Reset(); };
struct Obj {
    char pad0[0x10]; char f10;
    char pad1[0x7];  Sub sub;
    char pad2[0xfc - 0x19];
    char f_fc;
    char pad3;
    char name[8];
    void Check(const char* p);
};
// FUNCTION: 00637fb0
void Obj::Check(const char* p) {
    char m;
    if (*p != 0) m = f_fc;
    else m = Cmp(p + 2, name, 8) == 0;
    if (m != 0) { f10 = 0; sub.Reset(); }
}


