// STATUS: MATCH
// DOES: [Lights] Returns the distance of an object from a light; 0 for a light without falloff.
struct Vec3 { float x, y, z; };
struct Probe {
    char pad[0x40];
    Vec3 pos;
};

struct Ent {
    char pad[0x561];
    bool full;
    float DistTo(const Vec3& p);
    float LengthIfEnabled(const Probe& probe);
};

// FUNCTION: 0054b6c0
float Ent::LengthIfEnabled(const Probe& probe) {
    if (full)
        return 0.0f;
    Vec3 p;
    p.x = probe.pos.x;
    p.y = probe.pos.y;
    p.z = probe.pos.z;
    return DistTo(p);
}
