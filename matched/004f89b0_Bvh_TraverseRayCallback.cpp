// STATUS: MATCH
// DOES: [Map] Follows a ray through the tree that divides the map and calls a function for each part it passes.
// NAME: BspTree_CastRay
// The positive-dot `split > hi` case is its OWN copy of the front-child code in an if/else (cl cross-jumps it
// into the zero-dot copy, which fixes the cold return block order); Child() on the recursion args and on the
// negative after-hit advance fixes the scratch rotation; the else-branch leaf call loads visit into a local.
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
    const Node* Child(short i) const { return &nodes[i]; }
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
        const Vec3& v = ray->origin;
        const Plane& p = t->planes[node->plane];
        float dot = p.normal.Dot(ray->direction);
        const Vec3& n = p.normal;
        float distance = v.y * n.y + v.x * n.x + v.z * n.z + p.distance;
        if (dot < -g_rayEpsilon) {
            float inv = 1.0f / dot;
            float split = -distance * inv;
            if (split > hi) {
                if (node->back <= 0) { return callback->visit(this, callback, (unsigned)node | 1, lo, hi, hi); }
                node = &t->nodes[node->back]; continue;
            }
            if (split < lo) {
                if (node->front <= 0) { return callback->visit(this, callback, (unsigned)node, lo, lo, hi); }
                node = &t->nodes[node->front]; continue;
            }
            if (node->back > 0) {
                if (Bvh_TraverseRayCallback(t->Child(node->back), callback, lo, split)) return true;
            } else if (callback->visit(this, callback, (unsigned)node | 1, lo, split, split)) return true;
            if (node->front <= 0) { return callback->visit(this, callback, (unsigned)node, split, split, hi); }
            node = t->Child(node->front);
        } else if (dot > g_rayEpsilon) {
            float inv = 1.0f / dot;
            float split = -distance * inv;
            if (split > hi) {
                if (node->front <= 0) { return callback->visit(this, callback, (unsigned)node, lo, lo, hi); }
                node = &t->nodes[node->front];
            } else {
                if (split < lo) {
                    if (node->back <= 0) { return callback->visit(this, callback, (unsigned)node | 1, lo, lo, hi); }
                    node = &t->nodes[node->back]; continue;
                }
                if (node->front <= 0) {
                    if (callback->visit(this, callback, (unsigned)node, lo, split, split)) return true;
                } else if (Bvh_TraverseRayCallback(t->Child(node->front), callback, lo, split)) return true;
                if (node->back <= 0) { return callback->visit(this, callback, (unsigned)node | 1, split, split, hi); }
                node = &t->nodes[node->back];
            }
        } else if (distance <= 0.0f) {
            if (node->front <= 0) { return callback->visit(this, callback, (unsigned)node, lo, lo, hi); }
            node = &t->nodes[node->front];
        } else {
            if (node->back <= 0) { Callback::Visitor f = callback->visit; return f(this, callback, (unsigned)node | 1, lo, hi, hi); }
            node = &t->nodes[node->back];
        }
    }
}
