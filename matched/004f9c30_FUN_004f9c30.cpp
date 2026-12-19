// FUNCTION: 004f9c30

struct Plane {
    float a, b, c, d;
};

struct BspNode {
    unsigned short planeIdx;
    short front;
    short back;
    short pad;
};

struct Tracer {
    float nx, ny, nz;
    float bestDist;
    float px, py, pz;
    float radius;
    float eps;
    Plane** planes;
    BspNode** nodes;
    const BspNode* hitNode;

    short Trace(const BspNode* node);
};

short Tracer::Trace(const BspNode* node) {
    float negEps = -eps;
    for (;;) {
        const Plane* p = &(*planes)[node->planeIdx];
        float d = (float)((double)px * (double)p->a + (double)p->b * (double)py + (double)p->c * (double)pz + (double)p->d);
        if ((double)d > (double)radius) {
            d = (float)((double)d - (double)radius);
        } else if ((double)(-radius) > (double)d) {
            d = (float)((double)radius + (double)d);
        } else {
            d = 0.0f;
        }
        if ((double)negEps > (double)d) {
            if ((double)d > (double)bestDist) {
                nx = p->a;
                ny = p->b;
                nz = p->c;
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
                nx = -p->a;
                ny = -p->b;
                nz = -p->c;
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
