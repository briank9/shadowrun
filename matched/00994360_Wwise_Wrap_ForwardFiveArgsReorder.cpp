// STATUS: MATCH
// FUNCTION: 0x00994360
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the points of one of the 2 by 2 environment curves.
// NAME: Wwise::Environment_SetCurve

struct Elem {
    int a, b, c;
    void Assign(int x, int y, int z);
};
struct Obj {
    char pad[0x38];
    Elem arr[4][2];
    void Set(int i, int j, int a2, int a3, int a4);
};
void Obj::Set(int i, int j, int a2, int a3, int a4) {
    arr[i][j].Assign(a3, a2, a4);
}
