// STATUS: MATCH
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
