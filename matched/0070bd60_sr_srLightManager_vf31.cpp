// STATUS: MATCH
// DOES: [Lights] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x328 of the object; virtual function 49 of sr::srLightManager.
struct srLightManager {
    char pad_0[0x328];
    int* arr;
    int vf31(int idx);
};
// FUNCTION: 0070bd60
int srLightManager::vf31(int idx)
{
    return arr[idx];
}
