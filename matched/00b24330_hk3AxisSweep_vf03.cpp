// STATUS: PARTIAL 4.5% (4 compiled variants: v1=3.6%, v2=4.5%, v3=3.6%, v4=4.0%)
// FUNCTION: 00b24330
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
extern "C" {
    __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
    void __cdecl Buffer_ReallocWithCopy(void* arr, int newCap, int elemSize);
    void __cdecl Sort_QuickSortU16Keys(void* base, int lo, int hi, int flags);
}
extern unsigned long DAT_0195b754;
extern float _DAT_01164150;
extern float _DAT_01164154;
extern float _DAT_01164158;

struct B243_TlsAlloc {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void* vf14(unsigned int size);
    virtual void vf18(void* ptr);
    char pad04[0x1c];
    unsigned char* m_cur;
    char pad24[0x04];
    unsigned char* m_base;
    unsigned char* m_end;
};

struct B243_Arr {
    void* data;
    int size;
    unsigned int capAndFlags;
};

struct B243_Marker {
    unsigned short val;
    unsigned short idx;
};

struct B243_Node {
    unsigned short m_min[3];
    unsigned short m_max[3];
    int m_id;
    int* m_user;
};

struct B243_Aabb {
    float min[4];
    float max[4];
};

struct hk3AxisSweep {
    char pad00[0x40];
    float m_off[4];
    float m_offMax[4];
    float m_scale[4];
    B243_Arr m_nodes;
    B243_Arr m_markers[3];
    int m_numDirty;
    int pad_a4;
    char* m_dirty;

    void __thiscall hk_00b1f2a0(void* nodes, int base, int count, int axis, void* scratch);
    void __thiscall hk_00b238d0(void* bits, void* outPairs, bool flag);
    void __thiscall vf03(B243_Arr* handles, B243_Arr* aabbs, void* outPairs);
};

static __forceinline void B243_Grow(B243_Arr* a, int add, int elemSize) {
    int want = a->size + add;
    int cap = (int)(a->capAndFlags & 0x3fffffff);
    if (cap < want) {
        int dbl = cap * 2;
        if (dbl <= want) dbl = want;
        Buffer_ReallocWithCopy(a, dbl, elemSize);
    }
    a->size = want;
}

static __forceinline float clamp0(float v, float mx) {
    if (v >= mx) v = mx;
    if (v <= 0.0f) v = 0.0f;
    return v;
}

void __thiscall hk3AxisSweep::vf03(B243_Arr* handles, B243_Arr* aabbs, void* outPairs) {
    if (aabbs->size <= 0) return;

    int oldNodes = m_nodes.size;
    int n = handles->size;
    B243_Grow(&m_nodes, n, 16);

    int oldCounts[3];
    oldCounts[0] = m_markers[0].size;
    oldCounts[1] = m_markers[1].size;
    oldCounts[2] = m_markers[2].size;

    B243_Marker* baseM[3];
    int madd = n * 2;
    for (int ax = 0; ax < 3; ++ax) {
        int oc = m_markers[ax].size;
        B243_Grow(&m_markers[ax], madd, 4);
        baseM[ax] = (B243_Marker*)m_markers[ax].data + oc;
    }

    int curNode = oldNodes;
    B243_Aabb* ab = (B243_Aabb*)aabbs->data;
    int** hd = (int**)handles->data;
    for (int i = 0; i < n; ++i) {
        float mn0 = clamp0((ab[i].min[0] + m_off[0]) * m_scale[0], _DAT_01164150) + 65536.0f;
        float mn1 = clamp0((ab[i].min[1] + m_off[1]) * m_scale[1], _DAT_01164154) + 65536.0f;
        float mn2 = clamp0((ab[i].min[2] + m_off[2]) * m_scale[2], _DAT_01164158) + 65536.0f;

        float mx0 = clamp0((ab[i].max[0] + m_offMax[0]) * m_scale[0], _DAT_01164150) + 65536.0f;
        float mx1 = clamp0((ab[i].max[1] + m_offMax[1]) * m_scale[1], _DAT_01164154) + 65536.0f;
        float mx2 = clamp0((ab[i].max[2] + m_offMax[2]) * m_scale[2], _DAT_01164158) + 65536.0f;

        unsigned short qmin0 = (unsigned short)((*(unsigned int*)&mn0 >> 7) & 0xfffe);
        unsigned short qmin1 = (unsigned short)((*(unsigned int*)&mn1 >> 7) & 0xfffe);
        unsigned short qmin2 = (unsigned short)((*(unsigned int*)&mn2 >> 7) & 0xfffe);
        unsigned short qmax0 = (unsigned short)(((*(unsigned int*)&mx0 >> 7) & 0xffff) | 1);
        unsigned short qmax1 = (unsigned short)(((*(unsigned int*)&mx1 >> 7) & 0xffff) | 1);
        unsigned short qmax2 = (unsigned short)(((*(unsigned int*)&mx2 >> 7) & 0xffff) | 1);

        int* h = hd[i];
        ((B243_Node*)m_nodes.data)[curNode].m_user = h;
        *h = curNode;
        unsigned short id16 = (unsigned short)curNode;
        baseM[0][i * 2].val = qmin0;     baseM[0][i * 2].idx = id16;
        baseM[0][i * 2 + 1].val = qmax0; baseM[0][i * 2 + 1].idx = id16;
        baseM[1][i * 2].val = qmin1;     baseM[1][i * 2].idx = id16;
        baseM[1][i * 2 + 1].val = qmax1; baseM[1][i * 2 + 1].idx = id16;
        baseM[2][i * 2].val = qmin2;     baseM[2][i * 2].idx = id16;
        baseM[2][i * 2 + 1].val = qmax2; baseM[2][i * 2 + 1].idx = id16;
        curNode++;
    }

    void* nodes = m_nodes.data;
    for (int ax = 0; ax < 3; ++ax) {
        if (madd > 1) Sort_QuickSortU16Keys(baseM[ax], 0, madd - 1, 0);
    }

    B243_TlsAlloc* ta = (B243_TlsAlloc*)TlsGetValue(DAT_0195b754);
    unsigned int sz = (oldCounts[0] * 4 + 0x10u) & ~0xfu;
    void* scratch = (ta->m_cur + sz <= ta->m_end) ? (ta->m_cur += sz, ta->m_cur - sz) : ta->vf14(sz);

    for (int ax = 0; ax < 3; ++ax) hk_00b1f2a0(nodes, oldCounts[ax], madd, ax, scratch);

    ta = (B243_TlsAlloc*)TlsGetValue(DAT_0195b754);
    ta->m_cur = (unsigned char*)scratch;
    if (scratch == ta->m_base) ta->vf18(scratch);

    for (int i = 0; i < m_numDirty; ++i) {
        unsigned short idx = *(unsigned short*)(m_dirty + i * 16);
        short* s = (short*)((char*)m_nodes.data + idx * 16);
        s[2] += (short)madd;
        s[3] += (short)madd;
    }

    int total = m_nodes.size;
    ta = (B243_TlsAlloc*)TlsGetValue(DAT_0195b754);
    unsigned int bsz = (((total >> 5) * 4) + 0x30u) & ~0xfu;
    unsigned int* bits = (unsigned int*)((ta->m_cur + bsz <= ta->m_end) ? (ta->m_cur += bsz, ta->m_cur - bsz) : ta->vf14(bsz));

    int qwords = total >> 7;
    unsigned int* p = bits;
    for (int i = qwords; i >= 0; --i) {
        p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
        p += 4;
    }

    for (int i = 0; i < n; ++i) {
        int id = oldNodes + i;
        bits[id >> 5] ^= (1u << (id & 31));
    }

    hk_00b238d0(bits, outPairs, true);

    ta = (B243_TlsAlloc*)TlsGetValue(DAT_0195b754);
    ta->m_cur = (unsigned char*)bits;
    if (bits == (unsigned int*)ta->m_base) ta->vf18(bits);
}
