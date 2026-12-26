// STATUS: MATCH
// Wwise_FUN_009c5b10
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds the place of a sound object in the playlist of a sequence container; returns whether it is there.
// NAME: Wwise::PlaylistSequence_IndexOf

struct Arr {
    int pad[2];
    int* volatile begin;
    int* volatile end;

    bool FindIdx(int val, unsigned short& outIdx);
};

// FUNCTION: 009c5b10
bool Arr::FindIdx(int val, unsigned short& outIdx) {
    int* it = begin;
    int* e = end;
    while (it != e && *it != val) ++it;
    if (it != end) {
        int* b = begin;
        unsigned short& r = outIdx;
        r = (unsigned short)(it - b);
        return true;
    }
    return false;
}
