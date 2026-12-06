// STATUS: MATCH
// FUNCTION: 0051b9e0
struct Pool {
    int ReleaseInactiveNodes();
};

struct Mission {
    char pad_0[0x10];
    Pool pool;
    bool vf10();
};

bool Mission::vf10() {
    int r = pool.ReleaseInactiveNodes();
    if (r != 0) return false;
    return true;
}
