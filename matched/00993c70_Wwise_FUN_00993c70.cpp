// STATUS: MATCH
// Wwise_FUN_00993c70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry of an iterator from an array, moves the later ones down and returns the iterator.
// NAME: AkArray_Erase_00993c70

struct Elem {
    int d[7];
};

struct Arr {
    unsigned int cap;
    Elem* begin;
    Elem* end;

    struct Iter {
        Elem* p;
        Iter() {}
    };

    Iter Erase(Iter& it);
};

// FUNCTION: 00993c70
Arr::Iter Arr::Erase(Iter& it) {
    Elem* p = it.p;
    Elem* last = end - 1;
    while (p < last) {
        p[0] = p[1];
        ++p;
    }
    --end;
    return it;
}
