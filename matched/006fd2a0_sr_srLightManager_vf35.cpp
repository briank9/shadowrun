// STATUS: MATCH
struct srLightManager {
    char pad_0[0x2e8];
    int* arr;
    int vf35(int idx);
};
// FUNCTION: 006fd2a0
int srLightManager::vf35(int idx)
{
    return arr[idx];
}
