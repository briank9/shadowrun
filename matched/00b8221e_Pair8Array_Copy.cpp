// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives a gradient a new list of stops (colour and place) and marks its owner as changed.
// NAME: XuiGradient_SetStops
void* __stdcall allocate(unsigned);
struct Pair {
    int a, b;
    static void* operator new[](unsigned n) { return allocate(n); }
};
struct Owner { char pad[0x84]; int flags; };
struct PairArray {
    int id, count;
    Pair* data;
    int reserved;
    Owner* owner;
    void clear();
    int copy(const Pair*, int);
};

// FUNCTION: 00b8221e
int PairArray::copy(const Pair* source, int n) {
    if (owner)
        owner->flags |= 1;
    clear();
    if (n > 0) {
        data = new Pair[n];
        if (!data)
            return 0x8007000e;
        count = n;
        for (int i = 0; i < n; ++i)
            data[i] = source[i];
    }
    return 0;
}
