// STATUS: MATCH
// DOES: [Physics] Returns the length of a piecewise linear curve from its start to parameter t, interpolated between the stored distances of the points.
// FUNCTION: 00ab9cb0
// FLAGS: /O2 /Gy /GS- /EHs-c-
typedef float hkReal;
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline int getSize() const { return m_size; }
};
struct hkVector4 { float x, y, z, w; };
int __cdecl hkToInt(hkReal t); // 00b3f340
struct hkLinearParametricCurve {
    char pad[0x20];
    hkArray<hkVector4> m_points;   // 0x20
    hkArray<hkReal> m_distance;    // 0x2c
    hkReal getLengthFromStart(hkReal t) const;
};
hkReal hkLinearParametricCurve::getLengthFromStart(hkReal t) const {
    int p0 = hkToInt(t);
    hkReal length;
    if (p0 >= m_points.getSize() - 1) {
        p0 = m_points.getSize() - 1;
        length = m_distance[p0] - m_distance[p0 - 1];
    } else {
        if (p0 < 0) p0 = 0;
        length = m_distance[p0 + 1] - m_distance[p0];
    }
    return m_distance[p0] + (t - p0) * length;
}
