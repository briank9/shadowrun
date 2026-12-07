// STATUS: 0.0% not yet compiled
struct MapIter {
    int first;
    int last;
};

struct MapRangeHelper {
    void MakeRangeFromIter(MapIter* out, unsigned char* key);
};

struct Triple {
    MapIter it;
    int pad;
};

struct MapOwner {
    char pad_0[0x8b0];
    MapRangeHelper helper;
    bool Map_IsRangeNonEmptyB(unsigned char key);
};

// FUNCTION: 007d83e0
bool MapOwner::Map_IsRangeNonEmptyB(unsigned char key) {
    Triple t;
    helper.MakeRangeFromIter(&t.it, &key);
    return t.it.first != t.it.last;
}
