// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a1f60
// STATUS: MATCH

struct S {
    int x;
    int y;
};

int Wwise_FUN_009a1f60(S s) {
    return s.x + s.y;
}
