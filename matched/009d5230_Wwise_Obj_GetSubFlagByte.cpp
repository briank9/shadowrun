// STATUS: MATCH
// FUNCTION: 0x009d5230
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the byte at +0xc0 of the object at +0x08 of the object; virtual function 00 in the vtable 00f65550.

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
