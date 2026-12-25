// STATUS: MATCH
// DOES: [Core] Changes the number at offset 0x130 of the world (0x12790c4), thread safe.
struct Counted {
    char pad_0[0x20];
    long count;
    void w_InterlockedExchangeAdd();
};

struct Owner {
    char pad_0[0x130];
    Counted sub;
};

extern Owner* g_012790c4;

// FUNCTION: 00504a70
void w_InterlockedExchangeAdd_00504a70() {
    Owner* p = g_012790c4;
    p->sub.w_InterlockedExchangeAdd();
}
