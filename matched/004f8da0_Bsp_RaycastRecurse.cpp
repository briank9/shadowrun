// STATUS: 97.4% const Vec& direction = ray->direction lets cl hoist the invariant loads (y/z products of the first dot now right); left: x product order and prologue store order (origin copy before the direction hoist), 15 wrong rows
// DOES: [Physics] Traces a moving sphere through a level's binary space tree: at each dividing plane it goes to the side or sides the path touches and calls a visitor for every end region reached; stops at the first hit.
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
    Node* GetNode(int i) const { return nodes + i; }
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
    const Vec& direction = ray->direction;
    Vec origin = ray->origin;
    World* world = tree;
    for (;;) {
        const Plane& plane = world->planes[node->plane];
        float delta = direction.x * plane.x + direction.y * plane.y + direction.z * plane.z;
        float distance = origin.x * plane.x + origin.y * plane.y + origin.z * plane.z + plane.w;
        if (delta < -g_epsilon) {
            float inverse = 1.0f / delta;
            float split = -distance * inverse;
            float overlap = -radius * inverse;
            if (split - overlap > hi) {
                if (node->back > 0) {
                    node = world->nodes + node->back;
                    continue;
                }
                return visitor->visit(this, visitor, (unsigned)node | 1, lo, hi, hi);
            }
            else if (split + overlap < lo) {
                if (node->front > 0) {
                    node = world->nodes + node->front;
                    continue;
                }
                return visitor->visit(this, visitor, (unsigned)node, lo, lo, hi);
            }
            else {
                if (split < lo) split = lo;
                else if (split > hi) split = hi;
                bool nearHit = node->back > 0 ? Bsp_RaycastRecurse(world->GetNode(node->back), visitor, lo, split) : visitor->visit(this, visitor, (unsigned)node | 1, lo, split, split);
                if (node->front <= 0) return nearHit || visitor->visit(this, visitor, (unsigned)node, split, split, hi);
                return nearHit || Bsp_RaycastRecurse(world->GetNode(node->front), visitor, split, hi);
            }
        } else if (delta > g_epsilon) {
            float inverse = 1.0f / delta;
            float split = -distance * inverse;
            float overlap = radius * inverse;
            if (split - overlap > hi) {
                if (node->front > 0) {
                    node = world->nodes + node->front;
                    continue;
                }
                return visitor->visit(this, visitor, (unsigned)node, lo, lo, hi);
            }
            else if (split + overlap < lo) {
                if (node->back > 0) {
                    node = world->nodes + node->back;
                    continue;
                }
                return visitor->visit(this, visitor, (unsigned)node | 1, lo, lo, hi);
            }
            else {
                if (split < lo) split = lo;
                else if (split > hi) split = hi;
                bool nearHit; if (node->front <= 0) nearHit = visitor->visit(this, visitor, (unsigned)node, lo, split, split);
                else nearHit = Bsp_RaycastRecurse(world->GetNode(node->front), visitor, lo, split);
                if (node->back <= 0) return nearHit || visitor->visit(this, visitor, (unsigned)node | 1, split, split, hi);
                return nearHit || Bsp_RaycastRecurse(world->GetNode(node->back), visitor, split, hi);
            }
        } else if (distance < -radius) {
            if (node->front > 0) {
                node = world->nodes + node->front;
                continue;
            }
            return visitor->visit(this, visitor, (unsigned)node, lo, lo, hi);
        }
        else if (distance > radius) {
            if (node->back > 0) {
                node = world->nodes + node->back;
                continue;
            }
            return visitor->visit(this, visitor, (unsigned)node | 1, lo, hi, hi);
        }
        else {
            bool nearHit; if (node->front <= 0) nearHit = visitor->visit(this, visitor, (unsigned)node, lo, lo, hi);
            else nearHit = Bsp_RaycastRecurse(world->GetNode(node->front), visitor, lo, hi);
            if (node->back <= 0) return nearHit || visitor->visit(this, visitor, (unsigned)node | 1, lo, hi, hi);
            return nearHit || Bsp_RaycastRecurse(world->GetNode(node->back), visitor, lo, hi);
        }
    }
}
