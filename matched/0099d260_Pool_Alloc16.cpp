// STATUS: MATCH
// Wwise::Pool_Alloc16
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Elem {
    int a[4];
};

struct Arr {
    unsigned int cap;
    Elem* begin;
    Elem* end;

    bool Grow(unsigned int n);
    Elem* AddLast();
};

// FUNCTION: 0099d260
Elem* Arr::AddLast() {
    unsigned int c = (unsigned int)(end - begin);
    if (c >= cap) {
        if (!Grow(4)) return 0;
    }
    if (c < cap) {
        return end++;
    }
    return 0;
}
