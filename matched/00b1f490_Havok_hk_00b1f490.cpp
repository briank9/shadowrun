// TARGET: 0x00b1f490
// FUNCTION: 0x00b1f490
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// NAME: Havok::hk_00b1f490

struct SubEntry {
    unsigned short idx;     // 0x00
    unsigned short pad02;
    unsigned short* list;   // 0x04
    int count;              // 0x08
    int pad0c;
};

struct NodeRange {
    unsigned int pad00[2];
    unsigned short start;   // 0x08
    unsigned short end;     // 0x0a
    unsigned int pad0c;
};

struct EdgeRec {
    unsigned char flags;    // 0x00
    unsigned char pad01;
    unsigned short idx;     // 0x02
};

struct BvhObj {
    unsigned char pad00[0x70];
    NodeRange* nodes;       // 0x70
    unsigned int pad74[2];
    EdgeRec* edges;         // 0x7c
    unsigned char pad80[0x20];
    int hasTable;           // 0xa0
    unsigned int shift;     // 0xa4
    SubEntry* table;        // 0xa8

    void hk_00b1f490(int count, int key, const NodeRange* range, unsigned short skipIdx, unsigned int* bits);
};

void BvhObj::hk_00b1f490(int count, int key, const NodeRange* range, unsigned short skipIdx, unsigned int* bits) {
    unsigned short endIdx = range->end;
    unsigned short startIdx = range->start;
    unsigned int* dst = bits;
    for (int i = count >> 7; i >= 0; --i) {
        dst[0] = 0;
        dst[1] = 0;
        dst[2] = 0;
        dst[3] = 0;
        dst += 4;
    }

    EdgeRec* e = edges + 1;
    if (hasTable != 0) {
        int slot = key >> ((16 - (unsigned char)shift) & 0x1f);
        if (slot > 0) {
            SubEntry* se = &table[slot - 1];
            unsigned short idx = se->idx;
            bits[idx >> 5] ^= (1u << (idx & 0x1f));
            unsigned short* p = se->list;
            for (int n = se->count - 1; n >= 0; --n) {
                unsigned short v = *p++;
                if (v != skipIdx) {
                    bits[v >> 5] ^= (1u << (v & 0x1f));
                }
            }
            NodeRange* nr = &nodes[se->idx];
            EdgeRec* eEnd = edges + nr->end;
            for (EdgeRec* it = edges + nr->start + 1; it < eEnd; ++it) {
                if ((it->flags & 1) == 0) {
                    unsigned short v = it->idx;
                    bits[v >> 5] &= ~(1u << (v & 0x1f));
                }
            }
            e = edges + nr->start + 1;
        }
    }

    EdgeRec* sEnd = edges + startIdx;
    for (; e < sEnd; ++e) {
        unsigned short v = e->idx;
        bits[v >> 5] ^= (1u << (v & 0x1f));
    }

    EdgeRec* fEnd = edges + endIdx;
    for (e = e + 1; e < fEnd; ++e) {
        if ((e->flags & 1) == 0) {
            unsigned short v = e->idx;
            bits[v >> 5] ^= (1u << (v & 0x1f));
        }
    }
}
