// STATUS: MATCH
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
