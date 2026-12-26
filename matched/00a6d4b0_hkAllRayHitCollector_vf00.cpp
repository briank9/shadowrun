// FUNCTION: 0x00a6d4b0
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Adds a ray hit to the list of all hits, with the path of shape keys and the outermost body.
// NAME: hkAllRayHitCollector_addRayHit

struct CdBody {
    char pad0[0x0c];
    const CdBody* m_parent;
};

struct HitInput {
    float f0, f1, f2, f3, f4;
    int i5;
};

struct HitOut {
    float f0, f1, f2, f3, f4;
    int i5;
    char pad18[0x08];
    int keys[8];
    char pad40[0x10];
    const CdBody* m_root;
    char pad54[0x0c];
};

struct hkArray96;
extern "C" void __cdecl hkArrayGrow(hkArray96*, int);
extern "C" void __cdecl fn_a72010(int*, int, const CdBody*);

struct hkArray96 {
    HitOut* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline HitOut& expandOne() {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayGrow(this, 0x60);
        }
        return m_data[m_size++];
    }
};

struct hkAllRayHitCollector {
    char pad0[0x10];
    hkArray96 m_hits;

    void __thiscall vf00(const CdBody* body, const HitInput* input);
};

void __thiscall hkAllRayHitCollector::vf00(const CdBody* body, const HitInput* input) {
    HitOut& dst = m_hits.expandOne();
    dst.f0 = input->f0;
    dst.f1 = input->f1;
    dst.f2 = input->f2;
    dst.f3 = input->f3;
    dst.f4 = input->f4;
    dst.i5 = input->i5;
    fn_a72010(dst.keys, 8, body);
    const CdBody* root = body;
    while (root->m_parent != 0) {
        root = root->m_parent;
    }
    dst.m_root = root;
}
