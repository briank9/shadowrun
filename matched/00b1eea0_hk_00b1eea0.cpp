// FUNCTION: 0x00b1eea0
// STATUS: PARTIAL 4.2%
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

struct hkQuantizedAabb {
    unsigned short m_min[3];
    unsigned short m_max[3];
    unsigned short pad[2];
};

void __cdecl hk_00b1eea0(hkQuantizedAabb* aabbs, int count, const unsigned short* query) {
    unsigned short qMinX = query[0];
    unsigned short qMinY = query[1];
    unsigned short qMinZ = query[2];
    unsigned short qMaxX = query[3];
    unsigned short qMaxY = query[4];
    unsigned short qMaxZ = query[5];

    hkQuantizedAabb* end = aabbs + count;
    for (hkQuantizedAabb* p = aabbs; p != end; ++p) {
        unsigned short x;
        x = p->m_max[1];
        p->m_max[1] = x + (short)(((int)qMaxY - (int)x) >> 31) + (short)(((int)qMaxZ - (int)x) >> 31);
        x = p->m_max[2];
        p->m_max[2] = x + (short)(((int)qMaxY - (int)x) >> 31) + (short)(((int)qMaxZ - (int)x) >> 31);
        x = p->m_min[0];
        p->m_min[0] = x + (short)(((int)qMinX - (int)x) >> 31) + (short)(((int)qMinZ - (int)x) >> 31);
        x = p->m_min[2];
        p->m_min[2] = x + (short)(((int)qMinX - (int)x) >> 31) + (short)(((int)qMinZ - (int)x) >> 31);
        x = p->m_min[1];
        p->m_min[1] = x + (short)(((int)qMinY - (int)x) >> 31) + (short)(((int)qMaxX - (int)x) >> 31);
        x = p->m_max[0];
        p->m_max[0] = x + (short)(((int)qMinY - (int)x) >> 31) + (short)(((int)qMaxX - (int)x) >> 31);
    }
}
