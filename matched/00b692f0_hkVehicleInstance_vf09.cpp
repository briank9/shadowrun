// STATUS: MATCH
// DOES: [Physics] Returns the float at +0xb8 of the object; virtual function 09 of hkVehicleInstance.
// NAME: hkVehicleInstance_GetFloat_b8
namespace Adept {
struct DecalSet {
    char pad_0[0xb8];
    float field_c8;
    float vf0E();
};
}

// FUNCTION: 00b692f0
float Adept::DecalSet::vf0E()
{
    return field_c8;
}
