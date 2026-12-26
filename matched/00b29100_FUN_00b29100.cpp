// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Finds both ends of the edge between two planes, cut by all other planes.
// NAME: hkGeometryUtil_FindEdgeEndpoints
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setSubMul4(const hkVector4& a, const hkVector4& b, float s) {
        x = a.x - b.x * s;
        y = a.y - b.y * s;
        z = a.z - b.z * s;
        w = a.w - b.w * s;
    }
    void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    void setNeg4(const hkVector4& a) {
        x = -a.x;
        y = -a.y;
        z = -a.z;
        w = -a.w;
    }
    float dot3(const hkVector4& a) const {
        return x * a.x + y * a.y + z * a.z;
    }
};
struct Planes { hkVector4* data; int count, capacity; };
struct Indices { int a, b, c; };
struct Vertex {
    hkVector4 pos;
    Indices indices;
    void invalidate() { indices.a = -1; indices.b = -1; indices.c = -1; }
    void copyIndices(const Vertex& v) {
        indices.a = v.indices.a;
        indices.b = v.indices.b;
        indices.c = v.indices.c;
    }
    void operator=(const Vertex& v) {
        pos.x = v.pos.x;
        pos.y = v.pos.y;
        pos.z = v.pos.z;
        pos.w = v.pos.w;
        indices = v.indices;
    }
};
int IntersectPlanes(const Planes& planes, int a, int b, int c, Vertex& result);

// FUNCTION: 00b29100
int FindEdgeEndpoints(const hkVector4& direction, const Planes& planes, int a, int b, Vertex& start, Vertex& end)
{
    start.invalidate();
    end.invalidate();
    bool found = false;
    for (int i = 0; i < planes.count; ++i) {
        Vertex v;
        if (i == a || i == b || IntersectPlanes(planes, a, b, i, v) != 0)
            continue;

        if (!found) {
            found = true;
            end.pos.setSubMul4(v.pos, direction, 100000.0f);
            start.pos.setNeg4(end.pos);
        }
        hkVector4 toEnd, toStart;
        toEnd.setSub4(end.pos, v.pos);
        if (planes.data[i].dot3(toEnd) > -1.1920928955078125e-7f)
            end = v;
        toStart.setSub4(start.pos, v.pos);
        if (planes.data[i].dot3(toStart) > -1.1920928955078125e-7f)
            start = v;
    }
    if (start.indices.a == -1) {
        if (end.indices.a != -1)
            start.copyIndices(end);
        else
            return 1;
    }
    if (end.indices.a == -1) {
        if (start.indices.a != -1)
            end.copyIndices(start);
        else
            return 1;
    }
    return 0;
}
