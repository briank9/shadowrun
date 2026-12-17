// FUNCTION: 0x0099ef30
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Iter {
    int* p;
    Iter() {}
};
struct Array {
    int f0;
    int* begin;
    int* end;
    Iter EraseSwap(Iter& it);
};
Iter Array::EraseSwap(Iter& it) {
    if ((unsigned int)(end - begin) > 1) {
        *it.p = *(end - 1);
    }
    --end;
    return it;
}
