// STATUS: 9.3% partial (register allocation & stack frame differ)
// FUNCTION: 00b1ecf0
// FLAGS: /O2 /Gy /EHs-c-
struct __declspec(align(16)) B1EC_Bounds {
    unsigned short minX, minY, maxX, maxY, minZ, maxZ;
};

struct B1EC_Node {
    unsigned short minX, minY, maxX, maxY, minZ, maxZ;
    unsigned short padC, padE;
};

void __stdcall hk_00b1ecf0(B1EC_Node* nodes, int count, const B1EC_Bounds* b) {
    B1EC_Bounds lo, hi;
    lo.minZ = b->minZ - 1;
    lo.minX = b->minX - 1;
    hi.maxX = b->maxX - 2;
    lo.minY = b->minY - 1;
    hi.maxZ = b->maxZ - 2;
    hi.maxY = b->maxY - 2;

    B1EC_Node* end = nodes + count;
    for (B1EC_Node* p = nodes; p < end; ++p) {
        unsigned short vz0 = p->minZ;
        unsigned short vx0 = p->minX;
        p->minZ = vz0 + (unsigned short)(((unsigned int)lo.minZ - vz0) >> 31) + (unsigned short)(((unsigned int)hi.maxZ - vz0) >> 31);
        unsigned short vz1 = p->maxZ;
        p->minX = vx0 + (unsigned short)(((unsigned int)lo.minX - vx0) >> 31) + (unsigned short)(((unsigned int)hi.maxX - vx0) >> 31);
        unsigned short vx1 = p->maxX;
        p->maxZ = vz1 + (unsigned short)(((unsigned int)lo.minZ - vz1) >> 31) + (unsigned short)(((unsigned int)hi.maxZ - vz1) >> 31);
        unsigned short vy0 = p->minY;
        p->maxX = vx1 + (unsigned short)(((unsigned int)lo.minX - vx1) >> 31) + (unsigned short)(((unsigned int)hi.maxX - vx1) >> 31);
        unsigned short vy1 = p->maxY;
        p->minY = vy0 + (unsigned short)(((unsigned int)lo.minY - vy0) >> 31) + (unsigned short)(((unsigned int)hi.maxY - vy0) >> 31);
        p->maxY = vy1 + (unsigned short)(((unsigned int)lo.minY - vy1) >> 31) + (unsigned short)(((unsigned int)hi.maxY - vy1) >> 31);
    }
}
