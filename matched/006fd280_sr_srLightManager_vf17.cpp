// STATUS: MATCH
// DOES: [Lights] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x2d8 of the object; virtual function 23 of sr::srLightManager.
struct srLightManager {
    char pad_0[0x2d8];
    int* arr;
    int vf17(int idx);
};
// FUNCTION: 006fd280
int srLightManager::vf17(int idx)
{
    return arr[idx];
}
