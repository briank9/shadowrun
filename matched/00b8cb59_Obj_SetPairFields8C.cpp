// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b8cb59
struct Obj_Pair {
    char pad_0[0x8];
    int a;
    int b;
    void SetPairFields8C(int x, int y);
};

void Obj_Pair::SetPairFields8C(int x, int y)
{
    a = x;
    b = y;
}
