// STATUS: MATCH
// DOES: [Lights] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x308 of the object; virtual function 51 of sr::srLightManager.
struct srLightManager {
    char pad_0[0x308];
    int* arr;
    int vf33(int idx);
};
// FUNCTION: 00727a80
int srLightManager::vf33(int idx)
{
    return arr[idx];
}
