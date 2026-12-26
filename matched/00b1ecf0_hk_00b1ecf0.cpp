// STATUS: MATCH
// hkp3AxisSweep-style node shift: each node coordinate gets +1 per bound (lo/hi) it exceeds.
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] After an object was added to the sorted axes: raises the places of all entries behind its two borders.
// NAME: hkBpNode_updateAfterInsert
typedef unsigned short BpInt;
struct __declspec(align(16)) B1EC_Node {
    BpInt min_y, min_z, max_y, max_z, min_x, max_x;
    void* m_handle;
};

// FUNCTION: 00b1ecf0
void __stdcall hk_00b1ecf0(B1EC_Node* nodes, int count, const B1EC_Node* b) {
    B1EC_Node lo, hi;
    lo.min_x = b->min_x - 1;
    lo.max_x = b->min_x - 1;
    lo.min_y = b->min_y - 1;
    lo.max_y = b->min_y - 1;
    lo.min_z = b->min_z - 1;
    lo.max_z = b->min_z - 1;
    hi.min_x = b->max_x - 2;
    hi.max_x = b->max_x - 2;
    hi.min_y = b->max_y - 2;
    hi.max_y = b->max_y - 2;
    hi.min_z = b->max_z - 2;
    hi.max_z = b->max_z - 2;
    B1EC_Node* end = nodes + count;
    for (B1EC_Node* p = nodes; p < end; p++) {
        BpInt v;
        v = p->min_x; p->min_x = BpInt(v + (unsigned(lo.min_x - v) >> 31) + (unsigned(hi.min_x - v) >> 31));
        v = p->min_y; p->min_y = BpInt(v + (unsigned(lo.min_y - v) >> 31) + (unsigned(hi.min_y - v) >> 31));
        v = p->max_x; p->max_x = BpInt(v + (unsigned(lo.max_x - v) >> 31) + (unsigned(hi.max_x - v) >> 31));
        v = p->max_y; p->max_y = BpInt(v + (unsigned(lo.max_y - v) >> 31) + (unsigned(hi.max_y - v) >> 31));
        v = p->min_z; p->min_z = BpInt(v + (unsigned(lo.min_z - v) >> 31) + (unsigned(hi.min_z - v) >> 31));
        v = p->max_z; p->max_z = BpInt(v + (unsigned(lo.max_z - v) >> 31) + (unsigned(hi.max_z - v) >> 31));
    }
}
