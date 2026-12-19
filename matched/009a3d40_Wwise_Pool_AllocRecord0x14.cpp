// STATUS: 57.5%
// COMPILER: 1310
// FLAGS: /O2 /Gy
inline void* operator new(unsigned int, void* p) { return p; }
struct Rec20 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    Rec20() : f8(0), fc(0), f10(0) {}
};
struct Pool {
    unsigned int cap;
    Rec20* begin;
    Rec20* end;
    bool Grow(int n);
    Rec20* Alloc();
};

// FUNCTION: 009a3d40
Rec20* Pool::Alloc() {
    unsigned int n = (unsigned int)(end - begin);
    if (n < cap || (Grow(1) && n < cap)) {
        new (end) Rec20();
        return end++;
    }
    return 0;
}
