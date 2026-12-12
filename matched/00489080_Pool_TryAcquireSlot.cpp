// STATUS: 29.4% compiler spills the slot pointer instead of this and uses ESI for CAS comparison
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);
struct Slot {
    void* ptr;
    volatile long state;
};
extern Slot g_slots[];
struct PoolRef {
    void* ptr;
    PoolRef(long);
};

// FUNCTION: 00489080
PoolRef::PoolRef(long handle) {
    Slot& slot = g_slots[handle & 0xfff];
    long state = slot.state;
    while (state > 0 && (state & 0xffffff) == handle) {
        long observed = InterlockedCompareExchange(&slot.state, state + 0x1000000, state);
        if (observed == state) {
            ptr = slot.ptr;
            (void)slot.state;
            return;
        }
        state = observed;
    }
    ptr = 0;
}
