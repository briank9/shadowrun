// STATUS: MATCH (/O2 /Gy, embedded Inner at +0x10)
// FUNCTION: 00a6a440
// FLAGS: /O2 /Gy
// DOES: [Physics] Returns the collision filter value for a convex piece: finds the first triangle of the piece and asks the display mesh.
// NAME: hkConvexPieceMeshShape_getCollisionFilterInfo
struct Inner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(unsigned int key);
};
struct Mesh {
    char pad[0x10];
    Inner inner;
};
struct Stream {
    char pad[0x8];
    unsigned int* arr8;
    char pad2[0x8];
    unsigned int* arr14;
    unsigned int num18;
    char pad3[0x4];
    unsigned int* arr20;
};
struct hkConvexPieceMeshShape {
    char pad[0x8];
    Stream* stream;
    Mesh* mesh;
    void vf04(unsigned int key);
};
void hkConvexPieceMeshShape::vf04(unsigned int key) {
    unsigned int out;
    if (key < stream->num18) {
        unsigned int idx = stream->arr14[key];
        out = stream->arr8[idx + 1];
    } else {
        out = stream->arr20[key - stream->num18];
    }
    mesh->inner.v4(out);
}
