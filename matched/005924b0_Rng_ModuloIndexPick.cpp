// STATUS: MATCH (ternary (lo == 0) ? 0 : ((hi - lo) >> 2) keeps zero divisor in esi, 59/59B)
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
    int d = (lo == 0) ? 0 : ((hi - lo) >> 2);
    Pool_AllocFreeSlot(Rand_NextWord() % d);
}
