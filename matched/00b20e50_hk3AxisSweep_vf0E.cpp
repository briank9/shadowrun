// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// DOES: [Physics] Shifts the whole broad phase by a distance: rounds the shift to whole grid steps, moves all end points and collects the objects that reach the border.
// NAME: hk3AxisSweep::vf0E
// FLAGS: /O2 /Gy
// hkp3AxisSweep::shiftBroadPhase (Havok 4.5)
typedef float hkReal;
typedef unsigned short hkUint16;

__forceinline int hkToIntFast(float r) { int i; 
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};

struct hkArrayBase { void* m_data; int m_size; int m_capacityAndFlags; };
void __cdecl hkArrayUtil_reserveMore(void* array, int elemSize);   // 0xa4dc60

template<class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getSize() const { return m_size; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline void pushBack(const T& e) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore(this, sizeof(T));
        }
        m_data[m_size++] = e;
    }
};

struct hkBroadPhaseHandle;

struct hkpBpEndPoint {
    hkUint16 m_value;
    hkUint16 m_nodeIndex;
};
struct hkpBpAxis {
    hkArray<hkpBpEndPoint> m_endPoints;
};
struct hkpBpNode {
    int pad[3];
    hkBroadPhaseHandle* m_handle;   // 0x0c
};

struct hkp3AxisSweep {
    char pad00[0x60];
    hkVector4 m_scale;                  // 0x60
    hkpBpNode* m_nodes;                 // 0x70
    int m_nodesSize;
    int m_nodesCap;
    hkpBpAxis m_axis[3];                // 0x7c

    void shiftBroadPhase(const hkVector4& shiftDistance, hkVector4& effectiveShiftDistanceOut, hkArray<hkBroadPhaseHandle*>& objectsEnteringBroadphaseBorder);
};

// FUNCTION: 00b20e50
void hkp3AxisSweep::shiftBroadPhase(const hkVector4& shiftDistance, hkVector4& effectiveShiftDistanceOut, hkArray<hkBroadPhaseHandle*>& objectsEnteringBroadphaseBorder) {
    hkVector4 shift = shiftDistance;
    int intShift[3];
    for (int i = 0; i < 3; i++) {
        intShift[i] = hkToIntFast(m_scale(i) * shift(i)) & ~1;
        shift(i) = hkReal(intShift[i]) / m_scale(i);
    }
    effectiveShiftDistanceOut = shift;

    for (int axisIndex = 0; axisIndex < 3; axisIndex++) {
        hkpBpAxis& axis = m_axis[axisIndex];
        int shiftValue = intShift[axisIndex];
        for (int i = 1; i < axis.m_endPoints.getSize() - 1; i++) {
            hkpBpEndPoint& ep = axis.m_endPoints[i];
            int value = ep.m_value;
            if (unsigned(value - 2) > 0xfff9) {
                continue;
            }
            int newValue = shiftValue + value;
            if (newValue < 0) {
                newValue = value & 1;
                objectsEnteringBroadphaseBorder.pushBack(m_nodes[ep.m_nodeIndex].m_handle);
            } else if (newValue >= 0xfffc) {
                newValue = 0xfffc | (value & 1);
                objectsEnteringBroadphaseBorder.pushBack(m_nodes[ep.m_nodeIndex].m_handle);
            }
            ep.m_value = hkUint16(newValue);
        }
    }
}
