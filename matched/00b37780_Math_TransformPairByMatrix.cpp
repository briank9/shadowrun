// STATUS: 96.5% x87 operand form for col1.y/col1.z products (fld mem;fmul st(i) vs fld st(i);fmul mem); source operand order, inline Havok helpers, v[4], names had no effect
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct Vertex {
    hkVector4 pos;
    hkVector4 a;
    hkVector4 b;
};
struct ConvexShape {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual void getSupportingVertex(const hkVector4& dir, hkVector4& out);   // 0x2c
};
struct Shape {
    hkVector4 col0, col1, col2, trans;   // 0x00..0x3c
    char pad_40[0x14];
    ConvexShape* shapeA;                 // +0x54
    ConvexShape* shapeB;                 // +0x58
    void getSupport(const hkVector4& dir, Vertex& out);
};

// FUNCTION: 00b37780
void Shape::getSupport(const hkVector4& dir, Vertex& out)
{
    hkVector4* pa = &out.a;
    shapeA->getSupportingVertex(dir, *pa);
    hkVector4 n;
    n.x = -dir.x; n.y = -dir.y; n.z = -dir.z; n.w = -dir.w;
    hkVector4 d;
    d.x = col0.x * n.x + col0.y * n.y + col0.z * n.z;
    d.y = col1.x * n.x + col1.y * n.y + col1.z * n.z;
    d.z = col2.x * n.x + col2.y * n.y + col2.z * n.z;
    d.w = 0.0f;
    shapeB->getSupportingVertex(d, out.b);
    float bx = out.b.x, by = out.b.y, bz = out.b.z;
    hkVector4 p;
    p.x = col1.x * by + col0.x * bx + col2.x * bz + trans.x;
    p.y = col1.y * by + col0.y * bx + col2.y * bz + trans.y;
    p.z = col1.z * by + col0.z * bx + col2.z * bz + trans.z;
    out.pos.x = pa->x - p.x;
    out.pos.y = pa->y - p.y;
    out.pos.z = pa->z - p.z;
    out.pos.w = (float)(pa->w - 0.0);
}
