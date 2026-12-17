// STATUS: 39.4% stream reader; x87 float temporaries are spilled to the stack where the original keeps them in registers
// FLAGS: /O2 /Gy /EHsc
struct Rec {
    float f40;
    float f44;
    int f48;
    int f4c;
    bool Read(unsigned char*& pos, int& remaining);
};

// FUNCTION: 009c3ce0
bool Rec::Read(unsigned char*& pos, int& remaining) {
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
    return true;
}
