// STATUS: MATCH - wrong parameter count (ret N of the original), 4 parameters, hkBool read through a by-value copy, max2(v, 0)
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how far the brake is pressed: the stick pulled back; reversed when the car goes backwards and that is wanted.
// NAME: hkVehicleDefaultAnalogDriverInput_calcBrakeInput
struct hkFlag14 { char m_bool; __forceinline operator bool() const { return m_bool != 0; } __forceinline hkFlag14 get() const { return *this; } };
static __forceinline float hkMax2(float a, float b) { return a > b ? a : b; }
static __forceinline float hkMax3(float a, float b) { return a < b ? b : a; }
struct DriverDeviceStatus { char pad[0xcc]; hkFlag14 m_flag; };
struct DriverAnalogOutput { char pad[0xc]; float m_val; };
struct DefaultAnalogDriverInput { char pad[0x14]; hkFlag14 m_flag; float calcDirection(int p1, DriverDeviceStatus* p2, DriverAnalogOutput* p3, int p4); };
// FUNCTION: 00b6ce10
float DefaultAnalogDriverInput::calcDirection(int p1, DriverDeviceStatus* p2, DriverAnalogOutput* p3, int p4) {
    const hkFlag14 f = p2->m_flag; float v; if (f && m_flag) v = -p3->m_val; else v = p3->m_val;
    if (v < 0.0f) return 0.0f; return v;
}
