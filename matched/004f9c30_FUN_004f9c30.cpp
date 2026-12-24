// STATUS: MATCH
// DOES: [Map] Finds the part of the map that holds a whole ball, or none when it lies on a border.
// NAME: BspTree_FindLeafOfBall
// BSP sphere trace: the const float& radius ref and Plane::Dist(const Vec3&) keep pos/radius loads inside the loop (as the original); d < x compare form; Pad on n.y/p.z fixes mulsd roles; zero is a .rdata float (extern const).
struct Vec3 {
    float x, y, z;
    
};

__forceinline float Pad(float a) { float q = a; return q; }
struct Plane {
    Vec3 n;
    float d;
    __forceinline float Dist(const Vec3& p) const { return (float)((double)p.x * (double)n.x + (double)Pad(n.y) * (double)p.y + (double)n.z * (double)Pad(p.z) + (double)d); }
};

extern const float g_zero;
struct BspNode {
    unsigned short planeIdx;
    short front;
    short back;
    short pad;
};

struct Tracer {
    Vec3 normal;
    float bestDist;
    Vec3 pos;
    float radius;
    float eps;
    Plane** planes;
    BspNode** nodes;
    const BspNode* hitNode;

    short Trace(const BspNode* node);
};

// FUNCTION: 004f9c30
short Tracer::Trace(const BspNode* node) {
    float negEps = -eps;
    for (;;) {
        const Plane* p = &(*planes)[node->planeIdx];
        float d = p->Dist(pos);
        const float& r = radius;
        if ((double)d > (double)r) {
            d = (float)((double)d - (double)r);
        } else if ((double)d < (double)(-r)) {
            d = (float)((double)r + (double)d);
        } else {
            d = g_zero;
        }
        if ((double)d < (double)negEps) {
            if ((double)d > (double)bestDist) {
                normal.x = p->n.x; normal.y = p->n.y; normal.z = p->n.z;
                bestDist = d;
            }
            short next = node->front;
            if (next <= 0) {
                bestDist = -bestDist;
                hitNode = node;
                return -node->front;
            }
            node = &(*nodes)[next];
        } else if ((double)d > (double)eps) {
            float nd = -d;
            if ((double)nd > (double)bestDist) {
                normal.x = -p->n.x; normal.y = -p->n.y; normal.z = -p->n.z;
                bestDist = nd;
            }
            short next = node->back;
            if (next <= 0) {
                bestDist = -bestDist;
                hitNode = node;
                return -node->back;
            }
            node = &(*nodes)[next];
        } else {
            return (short)0x8000;
        }
    }
}
