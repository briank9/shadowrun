// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out an empty record for a letter, from the store or new.
// NAME: XuiGlyphPools_AllocGlyph
struct Object {
    char data[0x5c];
    void resetFields();
    Object() { resetFields(); }
    static void* __stdcall operator new(unsigned);
    static void operator delete(void*);
};
struct Pool {
    char pad[0x194];
    Object* objects[100];
    int count;
    void allocate(Object**);
};

// FUNCTION: 00ba8615
void Pool::allocate(Object** out) {
    if (out) {
        *out = 0;
        if (count > 0) {
            *out = objects[--count];
            objects[count] = 0;
            (*out)->resetFields();
        } else {
            *out = new Object;
        }
    }
}
