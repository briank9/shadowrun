// STATUS: MATCH
struct Sub4ee800 {
    void FUN_004ee720(int* p);
};
struct Outer4ee800 {
    char pad_0[4];
    Sub4ee800 sub;
    void FUN_004ee800(int a);
};
// FUNCTION: 004ee800
void Outer4ee800::FUN_004ee800(int a)
{
    sub.FUN_004ee720(&a);
}
