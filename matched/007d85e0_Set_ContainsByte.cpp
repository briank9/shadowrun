// STATUS: MATCH
struct MapIter {
    int a;
    int b;
    int c;
};

struct MapFindHelper {
    void Wrap_MapFindNodeByIntKeyB(MapIter* out, unsigned char* key);
};

struct SetOwner {
    char pad_0[0x8ec];
    MapFindHelper helper;
    bool Set_ContainsByte(unsigned char key);
};

// FUNCTION: 007d85e0
bool SetOwner::Set_ContainsByte(unsigned char key) {
    MapIter t;
    helper.Wrap_MapFindNodeByIntKeyB(&t, &key);
    if (t.b == t.c) return false;
    return true;
}
