// STATUS: MATCH
// DOES: [Lights] Returns the strength of a light at the place of an object; always 1 for a light without falloff.
struct Vec3 { float x, y, z; };
struct Probe {
    char pad[0x40];
    Vec3 pos;
};

struct Obj {
    char pad[0x561];
    bool full;
    float DistanceFraction(const Vec3& p);
    float DistanceFractionIfEnabled(const Probe& probe);
};

// FUNCTION: 0054b5b0
float Obj::DistanceFractionIfEnabled(const Probe& probe) {
    if (full)
        return 1.0f;
    Vec3 p;
    p.x = probe.pos.x;
    p.y = probe.pos.y;
    p.z = probe.pos.z;
    return DistanceFraction(p);
}
