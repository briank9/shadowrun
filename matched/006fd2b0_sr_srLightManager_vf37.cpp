// STATUS: MATCH
// DOES: [Lights] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x2f8 of the object; virtual function 55 of sr::srLightManager.
struct srLightManager {
    char pad_0[0x2f8];
    int* arr;
    int vf37(int idx);
};
// FUNCTION: 006fd2b0
int srLightManager::vf37(int idx)
{
    return arr[idx];
}
