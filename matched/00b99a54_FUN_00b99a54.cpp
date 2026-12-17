// STATUS: 87.5% partial (compiler cannot reach the original shape yet)
// FUNCTION: 00b99a54
struct Ent { int a; int b; };
struct S {
    char pad_0[8];
    Ent** arr;
    int FUN_00b99a54(int i);
};
int S::FUN_00b99a54(int i)
{
    return arr[i]->b;
}
