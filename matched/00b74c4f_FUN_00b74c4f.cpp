// STATUS: MATCH (unlisted_3848 batch: store arg, set flag, return 0)
struct S {
    int pad_0;
    int value;                               // +0x4
    bool flag;                               // +0x8
    int FUN_00b74c4f(int v);
};

// FUNCTION: 00b74c4f
int S::FUN_00b74c4f(int v)
{
    value = v;
    flag = true;
    return 0;
}
