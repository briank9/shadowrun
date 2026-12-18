// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c3ce0
// STATUS: 74.5%
struct Rec {
    char pad[0x40];
    float f40;
    float f44;
    int f48;
    int f4c;
    int Read(unsigned char*& pos, int& remaining);
};
int Rec::Read(unsigned char*& pos, int& remaining) {
    int a = *(int*)pos;
    pos += 4;
    remaining -= 4;
    float f1 = *(float*)pos;
    pos += 4;
    remaining -= 4;
    float f2 = *(float*)pos;
    pos += 4;
    remaining -= 4;
    int b = *(int*)pos;
    pos += 4;
    remaining -= 4;
    f40 = f1;
    f48 = b;
    f44 = f2;
    f4c = a;
    return 1;
}
