// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct S {
    char pad[0x10];
    unsigned int count;
    int Wwise_FUN_009a2690() const;
};
// FUNCTION: 009a2690
int S::Wwise_FUN_009a2690() const { return count > 0; }
