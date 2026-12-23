// STATUS: MATCH
// NOTE: J_ emits no code; it only fixes the operand order of the x row in setAddMul4.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// STATUS: PARTIAL
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out where each wheel's suspension ray starts and ends in the world for the current vehicle pose.
// hkpVehicleInstance (Havok 4.5), stock FPU hkVector4 forms.
typedef float hkReal;
struct hkTransform;
struct hkVector4 {
    hkReal x, y, z, w;
    void setRotatedDir(const hkTransform& r, const hkVector4& v);        // 0xb3c0c0
    void setTransformedPos(const hkTransform& t, const hkVector4& v);    // 0xb3bfa0
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) {
        x = a.x + r * J_(&b)->x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; 
    }
};
template <class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    T& operator[](int i) { return m_data[i]; }
    const T& operator[](int i) const { return m_data[i]; }
};
struct hkpVehicleSuspension {
    struct SuspensionWheelParameters { hkVector4 m_hardpointCs; hkVector4 m_directionCs; hkReal m_length; hkReal pad[3]; };
    char pad_0[8];
    hkArray<SuspensionWheelParameters> m_wheelParams;                    // 0x08
};
struct hkpVehicleData {
    struct WheelComponentParams { hkReal m_radius; hkReal pad_4[9]; };
    char pad_0[0x20];
    signed char m_numWheels;                                             // 0x20
    char pad_21[0x67];
    hkArray<WheelComponentParams> m_wheelParams;                         // 0x88
};
struct hkpVehicleInstance {
    struct WheelInfo {
        char pad_0[0x30];
        hkVector4 m_hardPointWs;                                         // 0x30
        hkVector4 m_rayEndPointWs;                                       // 0x40
        char pad_50[0x10];
        hkVector4 m_suspensionDirectionWs;                               // 0x60
        char pad_70[0x50];
    };
    char pad_0[0x1c];
    hkpVehicleData* m_data;                                              // 0x1c
    char pad_20[0x14];
    hkpVehicleSuspension* m_suspension;                                  // 0x34
    char pad_38[0x10];
    hkArray<WheelInfo> m_wheelsInfo;                                     // 0x48
    void updateSuspensionRays(const hkTransform& chassisTransform);
};

// FUNCTION: 00b694b0
void hkpVehicleInstance::updateSuspensionRays(const hkTransform& chassisTransform)
{
    for (int i = 0; i < m_data->m_numWheels; i++)
    {
        WheelInfo& wheel = m_wheelsInfo[i];
        wheel.m_suspensionDirectionWs.setRotatedDir(chassisTransform, m_suspension->m_wheelParams[i].m_directionCs);
        wheel.m_hardPointWs.setTransformedPos(chassisTransform, m_suspension->m_wheelParams[i].m_hardpointCs);
        hkReal rayLength = m_suspension->m_wheelParams[i].m_length + m_data->m_wheelParams[i].m_radius;
        wheel.m_rayEndPointWs.setAddMul4(wheel.m_hardPointWs, wheel.m_suspensionDirectionWs, rayLength);
    }
}
