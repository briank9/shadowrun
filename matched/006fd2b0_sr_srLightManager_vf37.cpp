// STATUS: MATCH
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
