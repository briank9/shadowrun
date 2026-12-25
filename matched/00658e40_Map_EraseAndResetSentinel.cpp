// STATUS: MATCH
// DOES: [Network] Takes a recorded change out of the list and sets its number at offset 4 back to unset.
// Map_EraseAndResetSentinel
struct MapImpl {
    void EraseByKey(unsigned int* key);
};
struct MapHolder {
    char pad_0[4];
    MapImpl impl;
    void EraseAndResetSentinel(unsigned int* p);
};
// FUNCTION: 00658e40
void MapHolder::EraseAndResetSentinel(unsigned int* p) {
    unsigned int* k = p + 1;
    impl.EraseByKey(k);
    *k = 0x80000000u;
}
