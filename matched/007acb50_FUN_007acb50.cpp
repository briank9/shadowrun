// STATUS: MATCH
// DOES: [Network] Copies the user number at offset 0x48 of the given address, or of none, to offset 0x1c8 and clears the text form.
struct Pair { int a; int b; };
struct S {
    char pad[0x184];
    char flag;
    char pad2[0x1c8 - 0x185];
    int x;
    int y;
    void F(char* p);
};
// FUNCTION: 007acb50
void S::F(char* p) {
    const Pair* q = p ? (const Pair*)(p + 0x48) : 0;
    x = q->a;
    y = q->b;
    flag = 0;
}
