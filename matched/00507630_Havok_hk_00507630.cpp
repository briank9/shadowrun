// FUNCTION: 0x00507630

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754

struct hkTempMem {
    void freeBlock(void* p, int size, int tag); // 0xa49ce0
};

struct hkArrayU32 {
    unsigned int* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    hkArrayU32() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000u) {}
    ~hkArrayU32() {
        if ((m_capacityAndFlags & 0x80000000u) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffffu;
            hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
            mem->freeBlock(m_data, cap * 4, 0x15);
        }
    }
};

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVec4 min;
    hkVec4 max;
};

struct hkTransform {
    char pad[64];
    void __thiscall setInverse(const hkTransform* other); // 0xb3ce60
};

extern "C" void __cdecl Vec3_Copy(void* dst, const void* src); // 0x609fb0

struct hkCollector {
    unsigned int getCount(); // 0x5057f0
    void append(const void* rec); // 0x5071e0
};

struct hkFilter {
    virtual void vf00();
    char pad[0x88];
    virtual bool allow(const unsigned int* key); // 0x8c
};

struct hkShapeContainer {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual int* getChildShape(unsigned int key, void* buf); // 0x14
};

struct hkListShape {
    char pad00[0x0c];
    int m_type; // 0x0c == 0x12
    hkShapeContainer* m_container; // 0x10
    char pad14[0x1c];
    int m_numBits; // 0x30
    char pad34[0x3c];
    unsigned int* m_keys; // 0x70
};

struct hkMoppShape {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void queryAabb(const hkAabb* aabb, hkArrayU32* outKeys); // 0x28
    int m_type; // 0x0c == 0x1b (wait: vtbl is 0x00, +8 pad)
    int pad10;
    hkListShape* m_child; // 0x14
};

struct hkTriShape {
    int pad[3];
    int m_type; // 0x0c == 5
    int pad10[4];
    hkVec4 m_verts[3]; // 0x20
};

extern "C" void __fastcall transformVec4(hkVec4* out, const hkTransform* tx, const hkVec4* in); // 0xb3bfa0

bool __fastcall hk_00507630(const hkVec4* origin, hkCollector* col, hkFilter* filter, hkMoppShape* mopp, const hkTransform* tx, const hkVec4* halfExt, unsigned int maxCount) {
    if (mopp->m_type != 0x1b) return true;
    hkListShape* list = mopp->m_child;
    if (list->m_type != 0x12) return true;

    hkTransform invTx;
    invTx.setInverse(tx);
    hkVec4 localCenter;
    transformVec4(&localCenter, &invTx, origin);

    hkAabb aabb;
    aabb.max.x = halfExt->x + localCenter.x;
    aabb.max.y = halfExt->y + localCenter.y;
    aabb.max.z = halfExt->z + localCenter.z;
    aabb.max.w = halfExt->w + localCenter.w;
    aabb.min.x = localCenter.x - halfExt->x;
    aabb.min.y = localCenter.y - halfExt->y;
    aabb.min.z = localCenter.z - halfExt->z;
    aabb.min.w = localCenter.w - halfExt->w;

    hkArrayU32 keys;
    mopp->queryAabb(&aabb, &keys);
    for (int i = 0; i < keys.m_size; ++i) {
        unsigned int k = list->m_keys[keys.m_data[i] >> (32 - list->m_numBits)];
        if (filter->allow(&k)) {
            char buf[524];
            hkTriShape* tri = (hkTriShape*)list->m_container->getChildShape(keys.m_data[i], buf);
            if (tri->m_type == 5) {
                if (col->getCount() >= maxCount) {
                    return false;
                }
                for (int j = 0; j < 3; ++j) {
                    hkVec4 worldV;
                    transformVec4(&worldV, tx, &tri->m_verts[j]);
                    float tmp[3];
                    Vec3_Copy(tmp, &worldV);
                    col->append(tmp);
                }
            }
        }
    }
    return true;
}
