// STATUS: 7.9% original keeps a dead copy loop guarded by an unfolded cmp edx,edx (same register both sides); my loop with p != s is folded away by the front end
struct SyncObj {
    char pad_0[0x10];
    int* f10;
    int* f14;
    void SyncField14From10();
};

// FUNCTION: 0059ab10
void SyncObj::SyncField14From10() {
    int* s = f14;
    int* d = f10;
    if (d != s) {
        for (int* p = s; p != s; ++p) {
            *d = *p;
            ++d;
        }
        f14 = d;
    }
}
