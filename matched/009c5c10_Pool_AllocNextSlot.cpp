// STATUS: MATCH
// Wwise::Pool_AllocNextSlot
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Adds an empty entry to the end of an array, with more memory when it is full, and returns its place, or zero when that fails.
// NAME: AkArray_AddLast_009c5c10

struct Arr {
    unsigned int cap;
    int* begin;
    int* end;

    bool Grow(unsigned int n);
    int* AddLast();
};

// FUNCTION: 009c5c10
int* Arr::AddLast() {
    unsigned int c = (unsigned int)(end - begin);
    if (c >= cap) {
        if (!Grow(0x10)) return 0;
    }
    if (c < cap) {
        return end++;
    }
    return 0;
}
