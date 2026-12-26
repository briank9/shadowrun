// STATUS: MATCH 100.0% (50/50 bytes) agent=g7
// FUNCTION: 0x00b69080
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends the box phantom of a car to a list.
// NAME: hkVehicleRaycastWheelCollide_getPhantoms
struct hkArray_b69080 {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;
};
extern "C" void __cdecl Buffer_GrowDoubleCopy(hkArray_b69080* a, int elemSize);
struct hkVehicleRaycastWheelCollide {
    char pad[0x10];
    int m_10;
    void vf04(hkArray_b69080* arr);
};
void hkVehicleRaycastWheelCollide::vf04(hkArray_b69080* arr) {
    int v = m_10;
    if (arr->m_size == (arr->m_capacityAndFlags & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(arr, 4);
    }
    arr->m_data[arr->m_size++] = v;
}
