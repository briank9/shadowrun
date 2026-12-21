// STATUS: 35.3% queryAabb structure + x87 math match; loop-head alignment padding (2 loops), minX/maxZ register rotation, border-loop x reg differ
// FLAGS: /O2 /Gy /EHsc /GS-
template<class T> __forceinline T J_(T x) { return x ? x : x; }
__forceinline float Pad(float a) { float q = a; return q; }

typedef unsigned int hkUint32;
typedef unsigned short hkUint16;
typedef unsigned int hkpShapeKey;

class __declspec(align(16)) hkVector4 {
public:
    float v[4];
    __forceinline float& operator()(int i) { return v[i]; }
    __forceinline const float& operator()(int i) const { return v[i]; }
    __forceinline void setAll(float a) { v[0] = a; v[1] = a; v[2] = a; v[3] = a; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a.v[0] + b.v[0]; v[1] = a.v[1] + b.v[1]; v[2] = a.v[2] + b.v[2]; v[3] = a.v[3] + b.v[3]; }
    __forceinline void add4(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] = v[i] + a.v[i]; }
    __forceinline void mul4(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] = v[i] * a.v[i]; }
    __forceinline void setNeg4(const hkVector4& a) { for (int i = 0; i < 4; i++) v[i] = -a.v[i]; }
};

union hkIntUnion64 { hkUint16 u16[4]; hkUint32 u32[2]; };

union V4U { hkVector4 q; float f[4]; hkUint32 u[4]; };

static __forceinline void convertToUint16(const hkVector4& in, const hkVector4& offset, const hkVector4& scale, hkIntUnion64& out)
{
    __declspec(align(16)) V4U t;
    t.f[0] = in.v[0] + offset.v[0]; t.f[1] = in.v[1] + offset.v[1]; t.f[2] = in.v[2] + offset.v[2]; t.f[3] = in.v[3] + offset.v[3];
    t.f[0] = scale.v[0] * t.f[0]; t.f[1] = scale.v[1] * t.f[1]; t.f[2] = scale.v[2] * t.f[2]; t.f[3] = scale.v[3] * t.f[3];
    for (int i = 0; i < 4; i++) { t.f[i] = t.f[i] + 196608.0; out.u16[i] = (hkUint16)(t.u[i] >> 6); }
}

struct hkArrayUtil {
    static void __cdecl _reserve(void* array, int numElem, int sizeElem);
    static void __cdecl _reserveMore(void* array, int sizeElem);
};

template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline void setSize(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newCap = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newCap, sizeof(T));
        }
        m_size = n;
    }
};

class hkHFBase {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual float getHeightAt(int x, int z) const;
};
class hkSampledHeightFieldShape : public hkHFBase {
public:
    char pad04[0x0c];
    int m_xRes;          // 0x10
    int m_zRes;          // 0x14
    char pad18[0x08];
    hkVector4 m_intToFloatScale;                 // 0x20
    hkVector4 m_floatToIntScale;                 // 0x30
    hkVector4 m_floatToIntOffsetFloorCorrected;  // 0x40
};

struct hkTriSampledHeightFieldCollection {
    char pad00[0x18];
    hkSampledHeightFieldShape* m_heightfield;  // 0x18
    float m_radius;                           // 0x1c
};

struct hkAabb { hkVector4 m_min; hkVector4 m_max; };

struct hkTriSampledHeightFieldBvTreeShape {
    char pad00[0x14];
    hkTriSampledHeightFieldCollection* m_childShape;  // 0x14
    bool m_wantAabbRejectionTest;                     // 0x18
    void vf0A(const hkAabb& aabb, hkArray<hkpShapeKey>& hits) const;
};

// FUNCTION: 00a56380
void hkTriSampledHeightFieldBvTreeShape::vf0A(const hkAabb& aabbIn, hkArray<hkpShapeKey>& hits) const
{
    const hkTriSampledHeightFieldCollection* collection = m_childShape; { float q = Pad(Pad(Pad(Pad(m_childShape->m_heightfield->m_intToFloatScale.v[0])))); }
    const hkSampledHeightFieldShape* hf = collection->m_heightfield;

    hkVector4 radius; radius.setAll(collection->m_radius);
    hkVector4 negRadius; negRadius.setAll(-collection->m_radius);

    hkAabb aabb;
    aabb.m_max.setAdd4(radius, aabbIn.m_max);
    aabb.m_min.setAdd4(aabbIn.m_min, negRadius);

    hkIntUnion64 outMin;
    hkIntUnion64 outMax;
    convertToUint16(aabb.m_min, hf->m_floatToIntOffsetFloorCorrected, hf->m_floatToIntScale, outMin);
    convertToUint16(aabb.m_max, hf->m_floatToIntOffsetFloorCorrected, hf->m_floatToIntScale, outMax);

    hkUint32 minX = outMin.u16[0];
    hkUint32 minZ = outMin.u16[2];
    hkUint32 maxX = outMax.u16[0];
    hkUint32 maxZ = outMax.u16[2];

    const hkUint32 xRes = hf->m_xRes - 1;
    if (minX >= xRes && maxX >= xRes) return;
    const hkUint32 zRes = hf->m_zRes - 1;
    if (minZ >= zRes && maxZ >= zRes) return;

    if (minX >= xRes) minX = 0;
    if (minZ >= zRes) minZ = 0;
    if (maxX >= xRes) maxX = hf->m_xRes - 2;
    if (maxZ >= zRes) maxZ = hf->m_zRes - 2;

    int startSize = hits.getSize();

    if (m_wantAabbRejectionTest)
    {
        bool allBelow = true;
        bool allAbove = true;
        for (hkUint32 x = minX; x <= maxX; x++)
        {
            for (hkUint32 z = minZ; z <= maxZ; z++)
            {
                hkpShapeKey key = (x << 1) + (z << 16);
                hits.pushBack(key);
                hits.pushBack(key | 1);
                if (allBelow || allAbove)
                {
                    float h = hf->getHeightAt(x, z) * hf->m_intToFloatScale(1);
                    if (aabb.m_min(1) < h) allBelow = false;
                    if (h < aabb.m_max(1)) allAbove = false;
                }
            }
        }
        if (!allBelow && !allAbove) return;

        for (hkUint32 x = J_(minX); x <= maxX + 1; x++)
        {
            float h = hf->getHeightAt(x, maxZ + 1) * hf->m_intToFloatScale(1);
            if (aabb.m_min(1) < h) allBelow = false;
            if (h < aabb.m_max(1)) allAbove = false;
        }
        for (hkUint32 z = minZ; z <= maxZ + 1; z++)
        {
            float h = hf->getHeightAt(maxX + 1, z) * hf->m_intToFloatScale(1);
            if (aabb.m_min(1) < h) allBelow = false;
            if (h < aabb.m_max(1)) allAbove = false;
        }
        if (allBelow || allAbove)
        {
            hits.setSize(startSize);
        }
    }
    else
    {
        for (hkUint32 x = minX; x <= maxX; x++)
        {
            for (hkUint32 z = minZ; z <= maxZ; z++)
            {
                hkpShapeKey key = (x << 1) + (z << 16);
                hits.pushBack(key);
                hits.pushBack(key | 1);
            }
        }
    }
}
