// STATUS: MATCH
struct FloatBox {
    unsigned char f0;
    char pad1[3];
    float f4;
    float f8;
    float f0c;
    float f10;
    float f14;
    void Init(const float* a, const float* b, float c);
};

// FUNCTION: 008f08c0
void FloatBox::Init(const float* a, const float* b, float c) {
    f4 = 0.0f;
    f0c = *a;
    f10 = *a;
    f14 = *b;
    f8 = c;
    f0 = 1;
}
