// STATUS: MATCH
struct Pair { int x; int y; };
struct S {
    char pad_0[4];
    char f_4;
    char pad_5[0x3f];
    int f_44;
    int f_48;
    int f_4c;
    int f_50;
    void FUN_00639b40(int* a, Pair* b, int* c);
};
// FUNCTION: 00639b40
void S::FUN_00639b40(int* a, Pair* b, int* c)
{
    f_44 = *a;
    f_48 = b->x;
    f_4c = b->y;
    f_50 = *c;
    f_4 = 0;
}
