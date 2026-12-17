// FUNCTION: 0x009d0b00
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Child {
    void SetFlag(unsigned char b);
};
struct Obj {
    char pad[0x98];
    Child* child;
    char pad2[0x19];
    unsigned char flag;
    int SetFlag(unsigned char b);
};
int Obj::SetFlag(unsigned char b) {
    if (child) {
        child->SetFlag(b);
        flag = b;
    }
    return 1;
}
