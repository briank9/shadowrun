// STATUS: MATCH (from scratch: thiscall copies three floats from src+0x24, returns this)
// DOES: [Core] Copies 12 bytes from the given record (offset 0x24) to the object and returns the object.
struct Src {
    char pad_0[0x24];
    float x;
    float y;
    float z;
};

struct Dst {
    float x;
    float y;
    float z;
    Dst* Copy3(const Src* s);
};

// FUNCTION: 004cdf40
Dst* Dst::Copy3(const Src* s) {
    x = s->x;
    y = s->y;
    z = s->z;
    return this;
}
