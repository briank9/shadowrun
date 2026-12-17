// STATUS: MATCH
struct Obj {
    char pad_0[4];
    int f_4;
    void FUN_00adf700(int);
};

// FUNCTION: 00adf700
void Obj::FUN_00adf700(int a0)
{
    f_4 -= a0;
}
