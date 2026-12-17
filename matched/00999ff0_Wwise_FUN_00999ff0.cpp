// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct E40 { char d[40]; };
struct S {
    int pad;
    E40* b;
    E40* e;
    int Wwise_FUN_00999ff0() const;
};
// FUNCTION: 00999ff0
int S::Wwise_FUN_00999ff0() const { return (int)(e - b); }
