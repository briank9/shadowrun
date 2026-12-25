// STATUS: MATCH
// NAME: Adept::Hell::Load
// DOES: [Map] Loads the empty space outside of the map from a stream.
extern unsigned g_table_12793f8;

struct Finder {
    unsigned Find(unsigned key, unsigned table);
};

struct Hell {
    char pad_0[0x10c];
    int field_10c;
    void RefreshCachedState(unsigned a, unsigned b, const int* c);
    void vf01(unsigned a1, unsigned a2, const int* a3);
};

// FUNCTION: 00526720
void Hell::vf01(unsigned a1, unsigned a2, const int* a3) {
    Finder f;
    RefreshCachedState(a1, f.Find(a2, g_table_12793f8), a3);
    if (a3[3] <= 0) {
        field_10c = 0;
    }
}
