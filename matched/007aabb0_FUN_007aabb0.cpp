// STATUS: MATCH
// DOES: [Player] Returns whether the float at offset 0xccc is above zero.
struct FlagObj7aabb0 {
    char pad_0[0xccc];
    float fccc;
    int IsFieldPositive();
};
// FUNCTION: 007aabb0
int FlagObj7aabb0::IsFieldPositive() {
    if (fccc > 0.0f) return 1;
    return 0;
}
