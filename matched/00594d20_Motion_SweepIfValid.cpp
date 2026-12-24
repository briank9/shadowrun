// STATUS: MATCH
// DOES: [AI] Checks whether the ground is free from a place on, in a given direction and for a given distance.
// NAME: gaia::AIMap::Data::IsWayFree
struct Bounds {
    int group, index;
    float values[6];
    Bounds();
};
struct Scalar { float value; Scalar(float v) : value(v) {} };
struct Entry {
    char data[64];
    bool Sweep(Bounds*, Scalar, float);
};
struct Block {
    Entry* entries;
    int capacity;
    Entry& operator[](int i) { return entries[i]; }
};
struct Motion {
    char reserved[0x30];
    Block blocks[1];
    bool SweepIfValid(void*, void*, float, float);
};
extern void Dispatch(void*, Bounds*, void*);

// FUNCTION: 00594d20
bool Motion::SweepIfValid(void* a, void* b, float amount, float limit) {
    Bounds bounds;
    Dispatch(a, &bounds, b);
    if (bounds.index != -1) {
        return blocks[bounds.group][bounds.index].Sweep(&bounds, amount, limit);
    }
    return false;
}
