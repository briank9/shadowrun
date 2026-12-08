// STATUS: 28.8% zero-divisor branch uses a constant zero register (ecx) where the original keeps it in esi; esi save missing
int Rand_NextWord();

struct RngPool {
    char pad_0[0x34];
    int lo;
    int hi;
    void Pool_AllocFreeSlot(int slot);
    void Pick();
};

// FUNCTION: 005924b0
void RngPool::Pick() {
    int n = lo;
    int d = 0;
    if (n == 0) {
        int r = Rand_NextWord();
        Pool_AllocFreeSlot(r % d);
        return;
    }
    d = (hi - n) >> 2;
    int r = Rand_NextWord();
    Pool_AllocFreeSlot(r % d);
}
