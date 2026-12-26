// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes an array entry by putting the last one in its place.
// NAME: AkArray_EraseSwap_009c9650
struct Iter {
    int* p;
    Iter() {}
    Iter(int* x) : p(x) {}
};
struct Arr {
    int pad;
    int* begin;
    int* end;
    Iter EraseSwap(Iter& it);
};
// FUNCTION: 009c9650
Iter Arr::EraseSwap(Iter& it) {
    if ((unsigned int)(end - begin) > 1) {
        *it.p = *(end - 1);
    }
    --end;
    return it;
}
