// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern int g_poolId;
struct Arr { int Init(int cap, int grow, int pool); };
struct S {
    int f_0;
    Arr arr;
    int Wrap_AllocCapacity64();
};
// FUNCTION: 00995670
int S::Wrap_AllocCapacity64() { return arr.Init(64, -1, g_poolId); }
