// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Lets go of the typefaces and sized fonts of a font: the main one and the substitute.
// NAME: XuiBuiltinFont_Release
struct Item { void Release(int); };
struct Data { void Release(int); };

template<typename T>
__forceinline void ReleaseRef(T*& p) {
    if (p) {
        p->Release(1);
        p = 0;
    }
}

struct Object {
    char reserved[0x24];
    Item* items[2];
    Data* data[2];
    void ReleaseFourRefs();
};

// FUNCTION: 00baf62f
void Object::ReleaseFourRefs() {
    ReleaseRef(items[0]);
    ReleaseRef(data[0]);
    ReleaseRef(items[1]);
    ReleaseRef(data[1]);
}
