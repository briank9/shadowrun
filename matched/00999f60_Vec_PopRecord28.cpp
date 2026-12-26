// STATUS: MATCH
// Wwise::Vec_PopRecord28
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry of an iterator from an array, moves the later ones down and returns the iterator.
// NAME: AkArray_Erase_00999f60

struct Elem {
    int a[10];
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

// FUNCTION: 00999f60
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
