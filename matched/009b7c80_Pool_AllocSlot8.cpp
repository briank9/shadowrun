// STATUS: MATCH
// Wwise::Pool_AllocSlot8
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Elem {
    int a[2];
};

struct Arr {
    unsigned int cap;
    Elem* begin;
    Elem* end;

    bool Grow(unsigned int n);
    Elem* AddLast();
};

// FUNCTION: 009b7c80
Elem* Arr::AddLast() {
    unsigned int c = (unsigned int)(end - begin);
    if (c >= cap) {
        if (!Grow(8)) return 0;
    }
    if (c < cap) {
        return end++;
    }
    return 0;
}
