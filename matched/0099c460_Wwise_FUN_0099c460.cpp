// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Pair99c460 {
    int a;
    int b;
    int Wwise_FUN_0099c460(const Pair99c460* o) const;
};
// FUNCTION: 0099c460
int Pair99c460::Wwise_FUN_0099c460(const Pair99c460* o) const { return (a == o->a && b == o->b) ? 1 : 0; }
