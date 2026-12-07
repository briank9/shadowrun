// STATUS: MATCH
struct Inner {
    void CopyFromDwords(char* src);
};

struct Obj {
    Inner* inner_0;
    char pad_4[0xc];
    float f10;
    float f14;
    void InitWithParam(char* src, float v);
};

// FUNCTION: 0056d150
void Obj::InitWithParam(char* src, float v) {
    ((Inner*)((char*)inner_0 + 0x50))->CopyFromDwords(src + 0x50);
    f10 = v;
    f14 = 0.0f;
}
