// STATUS: MATCH
// DOES: [Lights] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x318 of the object; virtual function 57 of sr::srLightManager.
struct srLightManager {
    char pad_0[0x318];
    int* arr;
    int vf39(int idx);
};
// FUNCTION: 006fd290
int srLightManager::vf39(int idx)
{
    return arr[idx];
}
