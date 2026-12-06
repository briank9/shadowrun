// STATUS: MATCH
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
