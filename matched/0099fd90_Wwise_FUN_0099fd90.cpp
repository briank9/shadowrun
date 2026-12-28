// STATUS: MATCH
// FUNCTION: 0x0099fd90
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Removes an array entry by putting the last one in its place.
// NAME: AkArray_EraseSwap_0099fd90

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
