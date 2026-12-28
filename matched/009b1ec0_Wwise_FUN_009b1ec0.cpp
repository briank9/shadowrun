// STATUS: MATCH
// FUNCTION: 0x009b1ec0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Takes the entry of an iterator out of an array of the sound engine: moves the entries behind it forward by 4 bytes and hands back an iterator to the same place.
// NAME: AkArray_Erase4_009b1ec0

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
