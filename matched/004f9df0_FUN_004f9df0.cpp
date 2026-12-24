// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Map] Finds the part of the map that holds a whole turned box, or none when it lies on a border.
// NAME: BspTree_FindLeafOfBox
// BSP trace, sister of 004f9c30; the plane test is the call to 004f95b0.
// NOTE: negating bestDist through a reference keeps that store above the hitNode store.
struct Vec3 { float x, y, z; };
struct Plane {
    Vec3 n; float d;
    float Eval(const void* tracer) const;   // 0x4f95b0
};
struct BspNode { unsigned short planeIdx; short front; short back; short pad; };
struct Tracer {
    char pad_0[0x30];
    Vec3 normal;              // +0x30
    float bestDist;           // +0x3c
    float eps;                // +0x40
    Plane** planes;           // +0x44
    BspNode** nodes;          // +0x48
    const BspNode* hitNode;   // +0x4c
    short Trace(const BspNode* node);
};

// FUNCTION: 004f9df0
short Tracer::Trace(const BspNode* node) {
    for (;;) {
        const Plane* p = &(*planes)[node->planeIdx];
        float d = p->Eval(this);
        if ((double)d < (double)-eps) {
            if ((double)d > (double)bestDist) {
                normal.x = p->n.x; normal.y = p->n.y; normal.z = p->n.z;
                bestDist = d;
            }
            short next = node->front;
            if (next <= 0) {
                float& best = bestDist;
                best = -best;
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
                float& best = bestDist;
                best = -best;
                hitNode = node;
                return -node->back;
            }
            node = &(*nodes)[next];
        } else {
            return (short)0x8000;
        }
    }
}
