// STATUS: MATCH
// DOES: [Player] Returns whether the object at offset 0x230 is there and has both flags at offsets 4 and 0x89 set.
struct EntPart {
    char pad_0[4];
    char b4;
    char pad_5[0x89 - 5];
    char b89;
};
struct Entity {
    char pad_0[0x230];
    EntPart* f230;
    int IsActiveFlagged();
};
// FUNCTION: 0070c650
int Entity::IsActiveFlagged()
{
    EntPart* p = f230;
    if (p != 0 && p->b4 != 0 && p->b89 != 0) return 1;
    return 0;
}
