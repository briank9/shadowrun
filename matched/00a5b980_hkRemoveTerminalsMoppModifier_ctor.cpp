// STATUS: MATCH
// FUNCTION: 00a5b980
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GS-
// DOES: [Physics] Constructor: works out the box around all shapes that are to be removed from a Mopp tree and looks for their places in its code.
// NAME: hkRemoveTerminalsMoppModifier_ctor

struct Vec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) hkAabb {
    Vec4 m_min;
    Vec4 m_max;
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

class hkShape {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void getAabb(const void* t, float tolerance, hkAabb& out) const;
};

class hkShapeCollection {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual const hkShape* getChildShape(unsigned int key, char* buffer) const;
};

extern "C" {
    extern char DAT_01164200;
    void __cdecl hk_00ae8860(void* code, const hkAabb* aabb, void* modifier);
}

class hkRemoveTerminalsMoppModifier {
public:
    hkArray<int> m_removeInfo;          // +0x04
    const hkArray<unsigned int>* m_tempIndices; // +0x10

    virtual ~hkRemoveTerminalsMoppModifier() {}

    hkRemoveTerminalsMoppModifier(void* code, const hkShapeCollection* col, const hkArray<unsigned int>* indices);
};

hkRemoveTerminalsMoppModifier::hkRemoveTerminalsMoppModifier(
    void* code,
    const hkShapeCollection* col,
    const hkArray<unsigned int>* indices)
{
    if (indices->m_size != 0) {
        char buf[0x200];
        hkAabb merged;
        unsigned int key0 = indices->m_data[0];
        const hkShape* child = col->getChildShape(key0, buf);
        child->getAabb(&DAT_01164200, 0.0f, merged);

        for (int i = 1; i < indices->m_size; ++i) {
            hkAabb tmp;
            unsigned int key = indices->m_data[i];
            child = col->getChildShape(key, buf);
            child->getAabb(&DAT_01164200, 0.0f, tmp);
            merged.m_min.x = (merged.m_min.x < tmp.m_min.x) ? merged.m_min.x : tmp.m_min.x;
            merged.m_min.y = (merged.m_min.y < tmp.m_min.y) ? merged.m_min.y : tmp.m_min.y;
            merged.m_min.z = (merged.m_min.z < tmp.m_min.z) ? merged.m_min.z : tmp.m_min.z;
            merged.m_min.w = (merged.m_min.w < tmp.m_min.w) ? merged.m_min.w : tmp.m_min.w;
            merged.m_max.x = (merged.m_max.x > tmp.m_max.x) ? merged.m_max.x : tmp.m_max.x;
            merged.m_max.y = (merged.m_max.y > tmp.m_max.y) ? merged.m_max.y : tmp.m_max.y;
            merged.m_max.z = (merged.m_max.z > tmp.m_max.z) ? merged.m_max.z : tmp.m_max.z;
            merged.m_max.w = (merged.m_max.w > tmp.m_max.w) ? merged.m_max.w : tmp.m_max.w;
        }

        m_tempIndices = indices;
        hk_00ae8860(code, &merged, this);
        m_tempIndices = 0;
    }
}
