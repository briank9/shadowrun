// STATUS: 0.0% not yet compiled
struct MapIter {
    int first;
    int last;
};

struct MapFindHelper {
    void Wrap_MapFindNodeByIntKeyB(MapIter* out, unsigned char* key);
};

struct Triple {
    int pad;
    MapIter it;
};

struct SetOwner {
    char pad_0[0x8ec];
    MapFindHelper helper;
    bool Set_ContainsByte(unsigned char key);
};

// FUNCTION: 007d85e0
bool SetOwner::Set_ContainsByte(unsigned char key) {
    Triple t;
    helper.Wrap_MapFindNodeByIntKeyB(&t.it, &key);
    return t.it.first != t.it.last;
}
