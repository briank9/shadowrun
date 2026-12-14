// STATUS: 21.0% Triangle decode, loop retained but endian conversions and x87 temporaries differ, generated 610 bytes vs 587 through original ret
// FLAGS: /O2 /Gy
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
inline Word Decode(const Word& value) {
    Word v = value;
    Byte* p = (Byte*)&v;
    const Byte* src = (const Byte*)&value;
    p[0] = src[1]; p[1] = src[0];
    return v;
}
struct __declspec(align(16)) Vec {
    float x, y, z, w;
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
    int i = 0;
    do {
        const Vertex& v = block->vertices[indices[index*3 + i]];
        Vec p, result;
        p.Set((float)Decode(v.x), (float)Decode(v.y), (float)Decode(v.z));
        result.SetMulAdd(origin, p, scale);
        output->vertices[i] = result;
    } while (++i < 3);
    const Word* ids = (const Word*)(indices + 3*block->numTriangles);
    output->id = Decode(ids[index]);
}
