// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Removes all points that are marked as not needed.
// NAME: hkGeomHull_DropMarkedPoints
struct hkArrayUtil {
    static void _reserve(void* array, int numElem, int sizeElem);
};

struct hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

template <typename T>
struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    void setSize(int n)
    {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil::_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
};

// FUNCTION: 00b2c2b0
void Array_CompactZeroW16(hkArray<hkVector4>& a)
{
    hkVector4* src = a.m_data;
    hkVector4* dst = src;
    for (int i = a.m_size - 1; i >= 0; i--) {
        if (src->w == 0.0f) {
            *dst++ = *src;
        }
        src++;
    }
    a.setSize(int(dst - a.m_data));
}
