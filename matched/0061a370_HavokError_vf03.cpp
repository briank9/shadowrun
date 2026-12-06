struct HavokHashSet {
    void Insert(int key, int value);
};
void __cdecl hk_00a4d8f0(int p);
struct HavokError {
    char pad_0[8];
    HavokHashSet set_8;
    void vf03(int a, char flag);
};
// FUNCTION: 0061a370
void HavokError::vf03(int a, char flag) {
    HavokHashSet* s = &set_8;
    if (flag != 0) {
        hk_00a4d8f0(a);
        return;
    }
    s->Insert(a, 1);
}
