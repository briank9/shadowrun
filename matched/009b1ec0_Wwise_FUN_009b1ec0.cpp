// FUNCTION: 0x009b1ec0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct AkArrayInt {
    int pad0;
    int* begin;
    int* end;

    struct Iter {
        int* p;
        Iter() {}
    };

    Iter Erase(Iter& it);
};

AkArrayInt::Iter AkArrayInt::Erase(Iter& it) {
    int* p = it.p;
    int* last = end - 1;
    while (p < last) {
        p[0] = p[1];
        ++p;
    }
    --end;
    return it;
}
