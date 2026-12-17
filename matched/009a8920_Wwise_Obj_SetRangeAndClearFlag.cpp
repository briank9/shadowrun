// STATUS: MATCH
// FUNCTION: 0x009a8920
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Obj {
    char pad[0x90];
    int a;
    int b;
    char pad2[8];
    unsigned char flag;
    void SetRange(int x, int y) {
        a = x;
        b = y;
        flag = 0;
    }
};
void (Obj::*p_keep)(int, int) = &Obj::SetRange;
