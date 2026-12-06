// STATUS: MATCH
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
