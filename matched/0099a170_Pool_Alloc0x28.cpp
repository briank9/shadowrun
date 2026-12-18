// STATUS: MATCH
// Wwise::Pool_Alloc0x28
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Elem {
    int a[10];
};

struct Arr {
    unsigned int cap;
    Elem* begin;
    Elem* end;

    bool Grow(unsigned int n);
    Elem* AddLast();
};

// FUNCTION: 0099a170
Elem* Arr::AddLast() {
    unsigned int c = (unsigned int)(end - begin);
    if (c >= cap) {
        if (!Grow(1)) return 0;
    }
    if (c < cap) {
        return end++;
    }
    return 0;
}
