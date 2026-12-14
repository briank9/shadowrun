// STATUS: 9.4% x87 shape close; original CSEs p.x/in.x and hoists p.xyz in the skip loop without the rounding stores our named locals add
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { float x, y, z, w; };
class hkVector4 {
public:
    hkQuadReal m_quad;
    hkReal& operator()(int i) { return (&m_quad.x)[i]; }
    const hkReal& operator()(int i) const { return (&m_quad.x)[i]; }
    __forceinline void operator=(const hkVector4& o) {
        m_quad.x = o.m_quad.x; m_quad.y = o.m_quad.y;
        m_quad.z = o.m_quad.z; m_quad.w = o.m_quad.w;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        m_quad.x = a.m_quad.x - b.m_quad.x; m_quad.y = a.m_quad.y - b.m_quad.y;
        m_quad.z = a.m_quad.z - b.m_quad.z; m_quad.w = a.m_quad.w - b.m_quad.w;
    }
    __forceinline hkReal lengthSquared3() const {
        return m_quad.x * m_quad.x + m_quad.y * m_quad.y + m_quad.z * m_quad.z;
    }
};

void hkArrayUtil_reserve(void* arr, int n, int elemSize);   // 0xa4dbe0
template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    enum { CAPACITY_MASK = 0x3fffffff };
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    T* begin() { return m_data; }
    __forceinline void setSize(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
};

// FUNCTION: 00b2bcf0
void Points_DedupeWithinRadius(hkReal tolSq, hkArray<hkVector4>& verts, int& numOut)
{
    hkVector4* out = verts.begin();
    hkVector4* in = verts.begin();
    hkVector4* last = out - 1;
    for (int i = verts.getSize() - 1; i >= 0; i--, in++)
    {
        hkVector4* p;
        for (p = last; p >= verts.begin(); p--)
        {
            const hkReal px = p->m_quad.x;
            const hkReal ix = in->m_quad.x;
            if (px < ix - 0.01f) break;
            hkVector4 d;
            d.m_quad.x = px - ix;
            d.m_quad.y = p->m_quad.y - in->m_quad.y;
            d.m_quad.z = p->m_quad.z - in->m_quad.z;
            if (d.lengthSquared3() < tolSq) goto found;
        }
        *out = *in;
        out++;
        last++;
        continue;
found:
        {
            const hkReal px = p->m_quad.x, py = p->m_quad.y, pz = p->m_quad.z;
            for (int j = i - 1; j >= 0; j--)
            {
                hkVector4 d;
                d.m_quad.x = px - in[1].m_quad.x;
                d.m_quad.y = py - in[1].m_quad.y;
                d.m_quad.z = pz - in[1].m_quad.z;
                if (!(d.lengthSquared3() < tolSq)) break;
                in++;
                i--;
            }
        }
    }
    int n = int(out - verts.begin());
    numOut = n;
    verts.setSize(n);
}
