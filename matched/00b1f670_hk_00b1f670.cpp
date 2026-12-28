// STATUS: MATCH with filler (marked). Without J_: 78.0% (fild/fstp stack slots shift; pad scans and natural forms did not help).
// FUNCTION: 00b1f670
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out the box of an object from its places on the three axes.
// NAME: hk3AxisSweep_getAabbFromNode
// hkp3AxisSweep::getAabbFromNode (Havok 4.5). J_ = no-code join knob (x ? x : x).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef float hkReal;
typedef unsigned short hkUint16;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    // FILLER: J_ (x ? x : x) on each reciprocal, no code of its own; fixes the stack-slot layout of the fild temps.
    __forceinline void setReciprocal3(const hkVector4& v) { x = J_(1.0f / v.x); y = J_(1.0f / v.y); z = J_(1.0f / v.z); w = 1.0f; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
    __forceinline hkAabb& operator=(const hkAabb& o) { m_min = o.m_min; m_max = o.m_max; return *this; }
};

struct hkpBpEndPoint { hkUint16 m_value; hkUint16 m_nodeIndex; };
struct hkpBpAxis { hkpBpEndPoint* m_endPoints; int m_size; int m_cap; };
struct hkpBpNode { hkUint16 min_y, min_z, max_y, max_z, min_x, max_x; };

struct hkp3AxisSweep {
    char pad0[0x40];
    hkVector4 m_offsetLow;
    hkVector4 m_offsetHigh;
    hkVector4 m_scale;
    char pad70[0xc];
    hkpBpAxis m_axis[3];

    void getAabbFromNode(const hkpBpNode& node, hkAabb& aabb) const;
};

void hkp3AxisSweep::getAabbFromNode(const hkpBpNode& node, hkAabb& aabb) const
{
    hkAabb r;
    hkVector4 invScale; invScale.setReciprocal3(m_scale);
    hkReal f0 = hkReal(m_axis[0].m_endPoints[node.min_x].m_value); r.m_min.x = f0 * invScale.x;
    hkReal f1 = hkReal(m_axis[1].m_endPoints[node.min_y].m_value); r.m_min.y = f1 * invScale.y;
    hkReal f2 = hkReal(m_axis[2].m_endPoints[node.min_z].m_value); r.m_min.z = f2 * invScale.z;
    r.m_min.w = 0.0f;
    r.m_min.sub4(m_offsetLow);
    hkReal f3 = hkReal(m_axis[0].m_endPoints[node.max_x].m_value); r.m_max.x = f3 * invScale.x;
    hkReal f4 = hkReal(m_axis[1].m_endPoints[node.max_y].m_value); r.m_max.y = f4 * invScale.y;
    hkReal f5 = hkReal(m_axis[2].m_endPoints[node.max_z].m_value); r.m_max.z = f5 * invScale.z;
    r.m_max.w = 0.0f;
    r.m_max.sub4(m_offsetLow);
    aabb = r;
}
