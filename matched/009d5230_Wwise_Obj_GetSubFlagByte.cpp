// FUNCTION: 0x009d5230
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct S16 {
    int a, b, c;
    unsigned char flag;
    unsigned char pad[3];
};
struct Sub {
    char pad[0xb4];
    S16 s;
    S16 GetS() { return s; }
};
struct Obj {
    int f0, f4;
    Sub* sub;
    unsigned char GetFlag();
};
unsigned char Obj::GetFlag() {
    return sub->GetS().flag;
}
