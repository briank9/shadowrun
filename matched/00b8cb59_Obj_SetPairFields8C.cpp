// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the first argument at +0x08 of the object and stores the second argument at +0x0c; used by Handle_SetRange.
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
