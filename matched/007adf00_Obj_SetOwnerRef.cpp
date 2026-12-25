// STATUS: MATCH
// DOES: [Player] Stores a reference to an object at offset 0xf90, or none, and sets the value at offset 0xf9c to 1.
struct OwnerRefSrc {
    char pad_0[4];
    int owner;
};
struct OwnerHolder {
    char pad_0[0xf90];
    int ownerPtr;
    char pad_1[0x8];
    int flag;
    void SetOwnerRef(OwnerRefSrc* src);
};
// FUNCTION: 007adf00
void OwnerHolder::SetOwnerRef(OwnerRefSrc* src) {
    if (src != 0) {
        ownerPtr = src->owner;
        flag = 1;
        return;
    }
    ownerPtr = 0;
    flag = 1;
    return;
}
