// STATUS: MATCH
// DOES: [Player] Returns whether a character has the tech item with the given number (list at offset 0x8b0).
struct MapIter {
    int a;
    int b;
    int c;
};

struct MapRangeHelper {
    void MakeRangeFromIter(MapIter* out, unsigned char* key);
};

struct MapOwner {
    char pad_0[0x8b0];
    MapRangeHelper helper;
    bool Map_IsRangeNonEmptyB(unsigned char key);
};

// FUNCTION: 007d83e0
bool MapOwner::Map_IsRangeNonEmptyB(unsigned char key) {
    MapIter t;
    helper.MakeRangeFromIter(&t, &key);
    if (t.b == t.c) return false;
    return true;
}
