// STATUS: MATCH (from scratch: thiscall copies three floats from src+0x24, returns this)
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
