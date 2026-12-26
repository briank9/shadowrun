// STATUS: MATCH
// hkp3AxisSweep::updateNodesAfterDelete-style node shift: each node coordinate gets -1 per removed end point (lo/hi) below it.
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] After an object was removed from the sorted axes: lowers the places of all entries behind its two borders.
// NAME: hkBpNode_updateAfterDelete
typedef unsigned short BpInt;
struct __declspec(align(16)) BpNode {
    BpInt min_y, min_z, max_y, max_z, min_x, max_x;
    void* m_handle;
};

// FUNCTION: 00b1eea0
void __stdcall hk_00b1eea0(BpNode* nodes, int count, const BpNode* b) {
    BpNode lo, hi;
    lo.min_x = b->min_x;
    lo.max_x = b->min_x;
    lo.min_y = b->min_y;
    lo.max_y = b->min_y;
    lo.min_z = b->min_z;
    lo.max_z = b->min_z;
    hi.min_x = b->max_x;
    hi.max_x = b->max_x;
    hi.min_y = b->max_y;
    hi.max_y = b->max_y;
    hi.min_z = b->max_z;
    hi.max_z = b->max_z;
    BpNode* end = nodes + count;
    for (BpNode* p = nodes; p != end; p++) {
        BpInt v;
        v = p->min_x; p->min_x = BpInt(v - (unsigned(lo.min_x - v) >> 31) - (unsigned(hi.min_x - v) >> 31));
        v = p->max_x; p->max_x = BpInt(v - (unsigned(lo.max_x - v) >> 31) - (unsigned(hi.max_x - v) >> 31));
        v = p->min_y; p->min_y = BpInt(v - (unsigned(lo.min_y - v) >> 31) - (unsigned(hi.min_y - v) >> 31));
        v = p->max_y; p->max_y = BpInt(v - (unsigned(lo.max_y - v) >> 31) - (unsigned(hi.max_y - v) >> 31));
        v = p->min_z; p->min_z = BpInt(v - (unsigned(lo.min_z - v) >> 31) - (unsigned(hi.min_z - v) >> 31));
        v = p->max_z; p->max_z = BpInt(v - (unsigned(lo.max_z - v) >> 31) - (unsigned(hi.max_z - v) >> 31));
    }
}
