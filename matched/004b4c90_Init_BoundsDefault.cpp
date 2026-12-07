// STATUS: MATCH
struct Bounds {
    int i0;
    float f4;
    float f8;
    float fc;
    float f10;
    char b14;
    char b15;

    Bounds* Init();
};

// FUNCTION: 004b4c90
Bounds* Bounds::Init() {
    i0 = -1;
    f4 = -1.0f;
    f8 = -1.0f;
    fc = -1.0f;
    f10 = -1.0f;
    b14 = 0;
    b15 = 0;
    return this;
}
