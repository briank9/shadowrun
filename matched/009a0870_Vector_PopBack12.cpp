// STATUS: MATCH
// Wwise::Vector_PopBack12
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry of an iterator from an array, moves the later ones down and returns the iterator.
// NAME: AkArray_Erase_009a0870

struct Elem {
    int a[3];
};

struct Iter {
    Elem* p;
    Iter() {}
};

struct Arr {
    unsigned int cap;
    Elem* begin;
    Elem* end;

    Iter Erase(Iter& it);
};

// FUNCTION: 009a0870
Iter Arr::Erase(Iter& it) {
    Elem* p = it.p;
    Elem* last = end - 1;
    while (p < last) {
        p[0] = p[1];
        ++p;
    }
    --end;
    return it;
}
