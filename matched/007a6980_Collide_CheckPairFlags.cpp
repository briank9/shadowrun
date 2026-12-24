// STATUS: MATCH
// DOES: [Lights] Tells whether a light may shine on an object, judged by the flags of the two records.
// NAME: sr::srLightManager::CanLightReach
struct Entry { unsigned flags; char pad[0xf0 - 4]; };

struct Self {
    char pad_0[0x100];
    bool mode;          // +0x100
    char pad_101[0x10c - 0x101];
    Entry* entries;     // +0x10c
    bool CheckPairFlags(int i, int j);
};

// FUNCTION: 007a6980
bool Self::CheckPairFlags(int i, int j)
{
    unsigned a = entries[i].flags;
    unsigned b = entries[j].flags;
    if (a != 0 && b != 0 && (a & 1) != (b & 1)) {
        if (!mode && (a & 4) && (b & 4)) return false;
        if ((a & 1) && (a & 0x400) && (b & 4)) return false;
        if ((b & 1) && (b & 0x400) && (a & 4)) return false;
        if ((a & 1) && (a & 0x800) && !(b & 4)) return false;
        if ((b & 1) && (b & 0x800) && !(a & 4)) return false;
        return true;
    }
    return false;
}
