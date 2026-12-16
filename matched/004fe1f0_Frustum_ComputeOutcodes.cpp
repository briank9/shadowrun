// STATUS: 25.9% The compiler swaps this and sphere registers, hoists count and spills one fewer mask bit.
extern const float g_zero;      // 0xf1b18c
struct Sphere { float x, y, z, radius; };
struct Plane {
    float x, y, z, offset;
    __forceinline float Distance(const Sphere& s) const {
        float dot = y * s.y + x * s.x + z * s.z;
        return dot + offset + s.radius;
    }
};
struct Links { unsigned short inside, outside; };
struct Frustum {
    unsigned pad0, count, capacity;
    const Plane* planes;
    unsigned pad10, nodeCount, nodeCapacity;
    const Plane* groups;
    unsigned pad20;
    const Links* links;
    bool Frustum_ComputeOutcodes(const Sphere&, const float&) const;
};

// FUNCTION: 004fe1f0
bool Frustum::Frustum_ComputeOutcodes(const Sphere& s, const float& offset) const
{
    const float zero = g_zero;
    const unsigned n = count;
    __declspec(align(16)) float d[8];
    d[0] = planes[0].Distance(s) + offset;
    d[1] = planes[1].Distance(s) + offset;
    d[2] = planes[2].Distance(s) + offset;
    d[3] = planes[3].Distance(s) + offset;
    d[4] = planes[4].Distance(s) + offset;
    d[5] = planes[5].Distance(s) + offset;
    int mask = (d[0] >= zero ? 1 : 0) |
               (d[1] >= zero ? 2 : 0) |
               (d[2] >= zero ? 4 : 0) |
               (d[3] >= zero ? 8 : 0);
    mask &= (d[4] >= zero ? 1 : 0) | (d[5] >= zero ? 2 : 0) | 12;
    if (mask != 15)
        return false;

    // Each remaining group of five must have at least one passing plane.
    for (unsigned i = 6; i < n; ) {
        d[0] = planes[i++].Distance(s) + offset;
        d[1] = planes[i++].Distance(s) + offset;
        d[2] = planes[i++].Distance(s) + offset;
        d[3] = planes[i++].Distance(s) + offset;
        mask = (d[0] >= zero ? 1 : 0) |
               (d[1] >= zero ? 2 : 0) |
               (d[2] >= zero ? 4 : 0) |
               (d[3] >= zero ? 8 : 0);
        d[4] = planes[i++].Distance(s) + offset;
        mask |= (d[4] >= zero ? 1 : 0);
        if (!mask)
            return false;
    }

    // A zero offset terminates the corresponding branch.
    unsigned node = 0;
    while (node < nodeCount) {
        const Plane* q = groups + node * 4;
        d[0] = q[0].Distance(s) + offset;
        d[1] = q[1].Distance(s) + offset;
        d[2] = q[2].Distance(s) + offset;
        d[3] = q[3].Distance(s) + offset;
        mask = (d[0] >= zero ? 1 : 0) |
               (d[1] >= zero ? 2 : 0) |
               (d[2] >= zero ? 4 : 0) |
               (d[3] >= zero ? 8 : 0);
        unsigned step;
        if (mask == 15) {
            step = links[node].inside;
            if (step == 0) return true;
        } else {
            step = links[node].outside;
            if (step == 0) return false;
        }
        node += step;
    }
    return true;
}
