// STATUS: 14.2%
// FUNCTION: 004f9df0
// FLAGS: /O2 /Gy /arch:SSE2

struct Node {
    unsigned short planeIdx;
    short front;
    short back;
    short pad;
};

struct Plane {
    float a, b, c, d;
    float Eval(const void* ctx);
};

template<class T> struct Arr {
    T* data;
};

struct Tree {
    unsigned char pad[0x30];
    float bestA;
    float bestB;
    float bestC;
    float bestD;
    float eps;
    Arr<Plane>* planes;
    Arr<Node>* nodes;
    Node* hitNode;
    short Traverse(Node* node);
};

extern const float g_zero;

short Tree::Traverse(Node* node) {
    while (true) {
        Plane* p = &planes->data[node->planeIdx];
        float d = p->Eval(this);
        if (d < g_zero - eps) {
            if (d > bestD) {
                bestA = p->a;
                bestB = p->b;
                bestC = p->c;
                bestD = d;
            }
            if (node->front <= 0) {
                bestD = g_zero - bestD;
                hitNode = node;
                return -node->front;
            }
            node = &nodes->data[node->front];
        } else if (d > eps) {
            float nd = g_zero - d;
            if (nd > bestD) {
                bestA = g_zero - p->a;
                bestB = g_zero - p->b;
                bestC = g_zero - p->c;
                bestD = nd;
            }
            if (node->back <= 0) {
                bestD = g_zero - bestD;
                hitNode = node;
                return -node->back;
            }
            node = &nodes->data[node->back];
        } else {
            return (short)0x8000;
        }
    }
}
