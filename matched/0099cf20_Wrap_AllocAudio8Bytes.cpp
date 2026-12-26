// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Gets the memory for 64 entries of an array of the sound engine.
extern int g_poolId;
struct Arr { int Init(int cap, int grow, int pool); };
struct S {
    char pad[0x10];
    Arr arr;
    int Wrap_AllocAudio8Bytes();
};
// FUNCTION: 0099cf20
int S::Wrap_AllocAudio8Bytes() { return arr.Init(8, -1, g_poolId); }
