// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the left and right edge points of the tyre mark of a wheel, for drawing.
// NAME: hkTyremarksInfo_getWheelTyremarksStrips
typedef float hkReal;
struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
};
struct hkTyremarkPoint { hkVector4 m_pointLeft; hkVector4 m_pointRight; };
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline const T& operator[](int i) const { return m_data[i]; }
};
struct hkTyremarksWheel {
    void* vptr; int m_ref;
    int m_currentPosition;
    int m_numPoints;
    hkArray<hkTyremarkPoint> m_tyremarkPoints;
    __forceinline const hkTyremarkPoint& getTyremarkPoint(int point) const {
        return m_tyremarkPoints[(m_currentPosition + point) % m_numPoints];
    }
};
struct hkVehicleInstance;
struct hkTyremarksInfo {
    void* vptr; int m_ref;
    hkReal m_minTyremarkEnergy, m_maxTyremarkEnergy;
    hkArray<hkTyremarksWheel*> m_tyremarksWheel;
    void getWheelTyremarksStrips(const hkVehicleInstance* vehicle, int wheel, hkVector4* strips_out) const;
};
// FUNCTION: 00b6fbe0
void hkTyremarksInfo::getWheelTyremarksStrips(const hkVehicleInstance* vehicle, int wheel, hkVector4* strips_out) const {
    const hkTyremarksWheel& w = *m_tyremarksWheel[wheel];
    const int num = w.m_numPoints;
    for (int i = 0; i < num; i++) {
        const hkTyremarkPoint& p = w.getTyremarkPoint(i);
        strips_out[2 * i] = p.m_pointLeft;
        strips_out[2 * i + 1] = p.m_pointRight;
    }
}
