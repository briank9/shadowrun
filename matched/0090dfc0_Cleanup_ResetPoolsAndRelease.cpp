// STATUS: MATCH
// DOES: [Core] Empties three global lists of texts with 18, 7 and 7 entries and destroys the object that belongs to them.
struct Entry {
    void set(const wchar_t*);
    char data[48];
};
struct Service { virtual ~Service(); };
extern Entry g_first[18], g_second[7], g_third[7];
extern Service* g_service;

inline void reset(int count, Entry* p) {
    do {
        p->set(0);
        ++p;
    } while (--count);
}

// FUNCTION: 0090dfc0
void Cleanup_ResetPoolsAndRelease() {
    reset(18, g_first);
    reset(7, g_second);
    reset(7, g_third);
    delete g_service;
    g_service = 0;
}
