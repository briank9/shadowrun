// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Makes room for more points in a path.
// NAME: GlyphPath_Reserve
extern void* __stdcall Resize(void*, unsigned);
struct Vector {
    int reserved;
    int size, capacity;
    void* items;
    void* flags;
};

// FUNCTION: 00bb666b
static __declspec(noinline) int GrowTwoArrays(Vector* v, int amount) {
    if (v->size + amount > v->capacity) {
        if (amount < 64)
            amount = 64;
        void* items = Resize(v->items, (v->capacity + amount) * 8);
        if (!items)
            return -8;
        v->items = items;
        void* flags = Resize(v->flags, v->capacity + amount);
        if (!flags)
            return -8;
        v->capacity += amount;
        v->flags = flags;
    }
    return 0;
}

int Reserve(Vector* v, int amount) {
    return GrowTwoArrays(v, amount);
}
