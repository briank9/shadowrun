// STATUS: MATCH
// DOES: [Lights] Finds the cell of the light probe tree that contains a point.
// NAME: LightProbeTree_FindCell
struct Vec3 { float x, y, z;
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct BVHNode {
    int child[8];   // +0x00
    int minIdx;     // +0x20
    int pad24[6];
    int maxIdx;     // +0x3c
    int pad40;
    int leaf;       // +0x44
};
struct BVHTree {
    BVHNode* nodes;
    int pad4;
    Vec3* verts;
    int Find(const Vec3& pt, int idx);
};

// FUNCTION: 007a29e0
int BVHTree::Find(const Vec3& pt, int idx)
{
    BVHNode* n = &nodes[idx];
    Vec3 p = pt;
    Vec3 mn = verts[n->minIdx];
    Vec3 mx = verts[n->maxIdx];
    while (n->leaf == 0) {
        if (p.z >= (mx.z + mn.z) * 0.5) {
            if (p.y >= (mx.y + mn.y) * 0.5) {
                if (p.x >= (mx.x + mn.x) * 0.5) idx = n->child[7];
                else idx = n->child[3];
            } else {
                if (p.x >= (mx.x + mn.x) * 0.5) idx = n->child[5];
                else idx = n->child[1];
            }
        } else {
            if (p.y >= (mx.y + mn.y) * 0.5) {
                if (p.x >= (mx.x + mn.x) * 0.5) idx = n->child[6];
                else idx = n->child[2];
            } else {
                if (p.x >= (mx.x + mn.x) * 0.5) idx = n->child[4];
                else idx = n->child[0];
            }
        }
        n = &nodes[idx];
        mn = verts[n->minIdx];
        mx = verts[n->maxIdx];
    }
    return idx;
}
