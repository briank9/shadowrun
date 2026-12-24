// STATUS: MATCH
// DOES: [Physics] Notes an object that enters an area, but only once.
// NAME: CustomAabbPhantom::AddOverlapping
struct hkAabbPhantom {
    char pad_0[4];
    void vf06(int x);
};
struct CustomAabbPhantom {
    hkAabbPhantom base;
    char pad_4[0x8c];
    int* arr90;
    int count94;
    void vf06(int x);
};
// FUNCTION: 008831c0
void CustomAabbPhantom::vf06(int x) {
    int n = count94;
    int i = 0;
    if (0 < n) {
        int* p = arr90;
        do {
            if (*p == x) {
                if (i >= 0) {
                    return;
                }
                break;
            }
            i = i + 1;
            p = p + 1;
        } while (i < n);
    }
    base.vf06(x);
}
