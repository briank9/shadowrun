// STATUS: MATCH
// Wwise::Vec12_ReserveNextSlot
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of an array, with more memory when it is full, and returns its place, or zero when that fails.
// NAME: AkArray_AddLast_009cb300

struct Elem {
    int a, b, c;
};

struct Arr {
    unsigned int cap;
    Elem* begin;
    Elem* end;

    bool Grow(unsigned int n);
    Elem* AddLast();
};

// FUNCTION: 009cb300
Elem* Arr::AddLast() {
    unsigned int c = (unsigned int)(end - begin);
    if (c >= cap) {
        if (!Grow(5)) return 0;
    }
    if (c < cap) {
        return end++;
    }
    return 0;
}
