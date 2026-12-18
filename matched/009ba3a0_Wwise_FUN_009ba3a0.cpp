// STATUS: MATCH
// Wwise_FUN_009ba3a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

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

// FUNCTION: 009ba3a0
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
