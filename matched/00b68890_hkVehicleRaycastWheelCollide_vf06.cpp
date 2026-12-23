// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around all wheel rays of a vehicle: smallest and largest corner of the suspension hard points and the ray end points of every wheel.
// NAME: hkpVehicleRaycastWheelCollide::calcWheelsAABB
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) { x = a.x < b.x ? a.x : b.x; y = a.y < b.y ? a.y : b.y; z = a.z < b.z ? a.z : b.z; w = a.w < b.w ? a.w : b.w; }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) { x = a.x > b.x ? a.x : b.x; y = a.y > b.y ? a.y : b.y; z = a.z > b.z ? a.z : b.z; w = a.w > b.w ? a.w : b.w; }
};
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
template <typename T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; __forceinline T& operator[](int i) { return m_data[i]; } __forceinline const T& operator[](int i) const { return m_data[i]; } };
struct hkpVehicleData { char pad0[0x20]; signed char m_numWheels; };
struct hkpVehicleInstance {
  struct WheelInfo { hkVector4 m_contactPoint[3]; hkVector4 m_hardPointWs; hkVector4 m_rayEndPointWs; char pad50[0x70]; };   // size 0xc0
  char pad0[0x1c]; hkpVehicleData* m_data; char pad20[0x28]; hkArray<WheelInfo> m_wheelsInfo;   // +0x48
};
struct hkpVehicleRaycastWheelCollide { virtual void calcWheelsAABB(const hkpVehicleInstance* vehicle, hkAabb& aabbOut); };
// FUNCTION: 00b68890
void hkpVehicleRaycastWheelCollide::calcWheelsAABB(const hkpVehicleInstance* vehicle, hkAabb& aabbOut)
{
  aabbOut.m_min.setMin4(vehicle->m_wheelsInfo[0].m_hardPointWs, vehicle->m_wheelsInfo[0].m_rayEndPointWs);
  aabbOut.m_max.setMax4(vehicle->m_wheelsInfo[0].m_hardPointWs, vehicle->m_wheelsInfo[0].m_rayEndPointWs);
  for (int w_it = 1; w_it < vehicle->m_data->m_numWheels; w_it++) {
    const hkpVehicleInstance::WheelInfo& wheel_info = vehicle->m_wheelsInfo[w_it];
    aabbOut.m_min.setMin4(aabbOut.m_min, wheel_info.m_rayEndPointWs);
    aabbOut.m_min.setMin4(aabbOut.m_min, wheel_info.m_hardPointWs);
    aabbOut.m_max.setMax4(aabbOut.m_max, wheel_info.m_rayEndPointWs);
    aabbOut.m_max.setMax4(aabbOut.m_max, wheel_info.m_hardPointWs);
  }
}
