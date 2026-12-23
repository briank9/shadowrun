// STATUS: 29.0% two far-hit tests take the visit arm first; left: visit-first order of the other child tests, the original shares one child descent and one back-child block between the arms, dot operand loads
// NOTE: A version with the shared descent and world in ebx (fewer differing rows, 25.8%) is in matched/scratch/retry2_2788_h.cpp.
struct Vec {
    float x, y, z;
    Vec(const Vec& v) { y = v.y; x = v.x; z = v.z; }
};
struct Ray { Vec direction; float pad; Vec origin; };
struct Plane { float x, y, z, w; };
struct Node {
    unsigned short plane;
    short front, back, pad;
};
struct World {
    char pad0[0x40];
    Plane* planes;
    unsigned pad44;
    Node* nodes;
};
struct Trace;
struct Visitor {
    bool (__cdecl *visit)(Trace*, Visitor*, unsigned, float, float, float);
};
extern const float g_epsilon; // 0xf1e40c

struct Trace {
    World* tree;
    int pad4[2];
    Ray* ray;
    float pad10;
    float radius;

    bool Bsp_RaycastRecurse(Node*, Visitor*, float, float);
};

// FUNCTION: 004f8da0
bool Trace::Bsp_RaycastRecurse(Node* node, Visitor* visitor, float lo, float hi)
{
    World* world = tree; Vec direction = ray->direction; Vec origin = ray->origin;

    do {
        const Plane& plane = world->planes[node->plane];
        float delta = direction.x * plane.x + direction.y * plane.y + direction.z * plane.z;
        float distance = plane.x * origin.x + plane.y * origin.y + plane.z * origin.z + plane.w;
        if (delta < -g_epsilon) {
            float inverse = 1.0f / delta; float split = -distance * inverse; float overlap = -radius * inverse;
            if (split - overlap > hi) { if (node->back > 0) { node = world->nodes + node->back; continue; } return visitor->visit(this, visitor, (unsigned)node | 1, lo, hi, hi); }
            if (split + overlap < lo) { if (node->front > 0) { node = world->nodes + node->front; continue; } return visitor->visit(this, visitor, (unsigned)node, lo, lo, hi); }
            if (split < lo) split = lo; else if (split > hi) split = hi;
            bool nearHit = node->back > 0 ? Bsp_RaycastRecurse(world->nodes + node->back, visitor, lo, split) : visitor->visit(this, visitor, (unsigned)node | 1, lo, split, split);
            if (node->front <= 0) return nearHit || visitor->visit(this, visitor, (unsigned)node, split, split, hi); return nearHit || Bsp_RaycastRecurse(world->nodes + node->front, visitor, split, hi);
        } else if (delta > g_epsilon) {
            float inverse = 1.0f / delta; float split = -distance * inverse; float overlap = radius * inverse;
            if (split - overlap > hi) { if (node->front > 0) { node = world->nodes + node->front; continue; } return visitor->visit(this, visitor, (unsigned)node, lo, lo, hi); }
            if (split + overlap < lo) { if (node->back > 0) { node = world->nodes + node->back; continue; } return visitor->visit(this, visitor, (unsigned)node | 1, lo, lo, hi); }
            if (split < lo) split = lo; else if (split > hi) split = hi;
            bool nearHit = node->front > 0 ? Bsp_RaycastRecurse(world->nodes + node->front, visitor, lo, split) : visitor->visit(this, visitor, (unsigned)node, lo, split, split);
            if (node->back > 0) return nearHit || Bsp_RaycastRecurse(world->nodes + node->back, visitor, split, hi); return nearHit || visitor->visit(this, visitor, (unsigned)node | 1, split, split, hi);
        } else {
            if (distance < -radius) { if (node->front > 0) { node = world->nodes + node->front; continue; } return visitor->visit(this, visitor, (unsigned)node, lo, lo, hi); }
            if (distance > radius) { if (node->back > 0) { node = world->nodes + node->back; continue; } return visitor->visit(this, visitor, (unsigned)node | 1, lo, hi, hi); }
            bool nearHit = node->front > 0 ? Bsp_RaycastRecurse(world->nodes + node->front, visitor, lo, hi) : visitor->visit(this, visitor, (unsigned)node, lo, lo, hi);
            if (node->back <= 0) return nearHit || visitor->visit(this, visitor, (unsigned)node | 1, lo, hi, hi); return nearHit || Bsp_RaycastRecurse(world->nodes + node->back, visitor, lo, hi);

        }
    } while (true);
}
