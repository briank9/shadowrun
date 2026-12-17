// STATUS: MATCH
// Wwise::Pool_AllocNextSlot
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
