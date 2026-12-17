// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct E20 { char d[20]; };
struct S {
    int pad;
    E20* b;
    E20* e;
    int Wwise_FUN_00994bc0() const;
};
// FUNCTION: 00994bc0
int S::Wwise_FUN_00994bc0() const { return (int)(e - b); }
