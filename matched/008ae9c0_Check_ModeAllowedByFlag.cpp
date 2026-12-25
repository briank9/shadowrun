// STATUS: MATCH
// DOES: [Audio] Returns whether the second hidden mark of a kind of spoken line is set, for one of three groups of listeners.
struct Flag { int value; int Get(); };
struct Entry {
    char pad[0x24];
    Flag mode2, mode1, other;
};
struct Obj {
    char pad[0x10];
    Entry** entries;
    __forceinline Entry*& Get(int idx) { return entries[idx]; }
    int CheckModeAllowed(int, int);
};

// FUNCTION: 008ae9c0
int Obj::CheckModeAllowed(int index, int mode) {
    switch (mode) {
        case 1: return Get(index)->mode1.Get() != 0;
        case 2: return Get(index)->mode2.Get() != 0;
        default: return Get(index)->other.Get() != 0;
    }
}
