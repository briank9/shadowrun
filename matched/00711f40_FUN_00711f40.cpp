// STATUS: MATCH
struct Obj711f {
    char pad_0[0x48];
    int a;         // +0x48
    int b;         // +0x4c
    int Match(int x, int y);
};

// FUNCTION: 00711f40
int Obj711f::Match(int x, int y) {
    if (x == a && y == b) return 1;
    return 0;
}
