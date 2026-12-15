// STATUS: 86.3% same size with different registers and instruction ordering for leaf callbacks and node lookups
extern const float g_rayEpsilon;                 // 0xf1e40c

struct Vec3 {
    float x, y, z;
    float Dot(const Vec3& v) const { return v.y * y + v.x * x + v.z * z; }
};
struct Ray { Vec3 direction; float pad; Vec3 origin; };
struct Plane { Vec3 normal; float distance; };
struct Node {
    unsigned short plane;
    short front, back;
    short pad;
};
struct Tree {
    char pad0[0x40];
    const Plane* planes;
    int planeCount;
    const Node* nodes;
};
struct Query;
struct Callback {
    typedef bool (__cdecl *Visitor)(Query*, Callback*, unsigned, float, float, float);
    bool (__cdecl *visit)(Query*, Callback*, unsigned, float, float, float);
};
struct Query {
    const Tree* tree;
    int pad4[2];
    const Ray* ray;
    bool Bvh_TraverseRayCallback(const Node* node, Callback* callback, float lo, float hi);
};

// FUNCTION: 004f89b0
bool Query::Bvh_TraverseRayCallback(const Node* node, Callback* callback, float lo, float hi)
{
    const Tree* t = tree;
    for (;;) {
        const Plane& p = t->planes[node->plane];
        float dot = p.normal.Dot(ray->direction);
        const Vec3& v = ray->origin;
        const Vec3& n = p.normal;
        float distance = v.y * n.y + v.x * n.x + v.z * n.z + p.distance;
        if (dot < -g_rayEpsilon) {
            float inv = 1.0f / dot;
            float split = -distance * inv;
            if (split > hi) {
                if (node->back <= 0)
                    return callback->visit(this, callback, (unsigned)node | 1, lo, hi, hi);
                node = &t->nodes[node->back];
                continue;
            }
            if (split < lo) {
                if (node->front <= 0)
                    return callback->visit(this, callback, (unsigned)node, lo, lo, hi);
                node = &t->nodes[node->front];
                continue;
            }
            bool hit;
            if (node->back > 0)
                hit = Bvh_TraverseRayCallback(&t->nodes[node->back], callback, lo, split);
            else
                hit = callback->visit(this, callback, (unsigned)node | 1, lo, split, split);
            if (hit) return true;
            if (node->front <= 0)
                return callback->visit(this, callback, (unsigned)node, split, split, hi);
            node = &t->nodes[node->front];
        } else if (dot > g_rayEpsilon) {
            float inv = 1.0f / dot;
            float split = -distance * inv;
            if (split > hi) goto front;
            if (split < lo) {
                if (node->back <= 0)
                    return callback->visit(this, callback, (unsigned)node | 1, lo, lo, hi);
                node = &t->nodes[node->back];
                continue;
            }
            bool hit;
            if (node->front <= 0)
                hit = callback->visit(this, callback, (unsigned)node, lo, split, split);
            else
                hit = Bvh_TraverseRayCallback(&t->nodes[node->front], callback, lo, split);
            if (hit) return true;
            if (node->back <= 0)
                return callback->visit(this, callback, (unsigned)node | 1, split, split, hi);
            node = &t->nodes[node->back];
        } else if (distance <= 0.0f) {
front:
            if (node->front <= 0)
                return callback->visit(this, callback, (unsigned)node, lo, lo, hi);
            node = &t->nodes[node->front];
        } else {
            if (node->back <= 0)
            {
                Callback::Visitor visit = callback->visit;
                return visit(this, callback, (unsigned)node | 1, lo, hi, hi);
            }
            node = &t->nodes[node->back];
        }
    }
}
