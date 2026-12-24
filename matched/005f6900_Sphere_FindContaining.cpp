// STATUS: MATCH
// DOES: [AI] Finds a danger zone around a point that has at least a given level and returns its mark.
// NAME: gaia::AIStimulus::FindDangerZone
struct Vec3 {
    float x, y, z;
};

struct Sphere {
    int pad0;
    Vec3 center;     // +0x4
    float radius;    // +0x10
    int level;       // +0x14
    char id;         // +0x18
};

struct SphereSet {
    char pad_0[0x50];
    Sphere** begin;  // +0x50
    Sphere** end;    // +0x54
    bool Sphere_FindContaining(const Vec3& p, int level, char* out);
};

// FUNCTION: 005f6900
bool SphereSet::Sphere_FindContaining(const Vec3& p, int level, char* out) {
    *out = 0;
    for (Sphere** it = begin; it != end; ++it) {
        Sphere* s = *it;
        if (s->level >= level) {
            float dx = p.x - s->center.x;
            float dy = p.y - s->center.y;
            float dz = p.z - s->center.z;
            float d2 = dx * dx + dy * dy + dz * dz;
            if (d2 < s->radius * s->radius) {
                *out = s->id;
                return true;
            }
        }
    }
    return false;
}
