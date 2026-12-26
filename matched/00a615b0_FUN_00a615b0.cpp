// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Unpacks one triangle from the mopp data of a shape.
// NAME: hkMoppEmbeddedShape_decodeTriangle
typedef unsigned char Byte;
typedef unsigned short Word;
inline void Swap(Byte& a, Byte& b) {
    Byte temp = a;
    a = b;
    b = temp;
}
inline float Decode(float value) {
    float v = value;
    Byte* p = (Byte*)&v;
    Swap(p[1], p[2]);
    Swap(p[0], p[3]);
    return v;
}
inline Word Decode(Word value) {
    union { Word w; Byte b[2]; } v;
    v.w = value;
    const Byte* s = (const Byte*)&value;
    v.b[0] = s[1]; v.b[1] = s[0];
    return v.w;
}
struct __declspec(align(16)) Vec {
    float x, y, z, w;
    Vec& operator=(const Vec& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; w = 0.0f; }
    void SetMulAdd(const Vec& offset, const Vec& point, const Vec& scale) {
        x = offset.x + point.x * scale.x;
        y = offset.y + point.y * scale.y;
        z = offset.z + point.z * scale.z;
        w = offset.w + point.w * scale.w;
    }
};
struct Triangle {
    char pad[0x14];
    Word id;
    Vec vertices[3];
};
struct Vertex { Word x, y, z; };
struct Block {
    float x, y, z;
    Byte numVertices, numTriangles;
    float sx, sy, sz;
    int pad;
    Vertex vertices[1];
};

// FUNCTION: 00a615b0
void GetTriangle(Triangle* output, int index, const Block* block) {
    Vec origin, scale;
    origin.Set(Decode(block->x), Decode(block->y), Decode(block->z));
    scale.Set(Decode(block->sx), Decode(block->sy), Decode(block->sz));
    const Byte* indices = (const Byte*)&block->vertices[block->numVertices];
    const Byte* tri = indices + index*3;
    int i = 0;
    do {
        const Vertex& v = block->vertices[tri[i]];
        Vec p, result;
        p.Set((float)Decode(v.x), (float)Decode(v.y), (float)Decode(v.z));
        result.SetMulAdd(origin, p, scale);
        output->vertices[i] = result;
    } while (++i < 3);
    const Word* ids = (const Word*)(indices + 3*block->numTriangles);
    output->id = Decode(ids[index]);
}
