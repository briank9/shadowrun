// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Prepares a closed figure from its points with two handles each: turns the curves into lines and fills the outline, as a fan or as triangles.
// NAME: XuiFigureMesh_BuildFromSegments
void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700
void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

struct D3DXVECTOR2 {
    float x, y;
};
struct Segment {
    D3DXVECTOR2 start, control1, control2;
    int flags;
};

struct Bezier {
    float p[8];
};

struct Rect4 {
    float minX, minY, maxX, maxY;
};

struct PointPath {
    D3DXVECTOR2* m_points;    // +4
    int m_capacity;           // +8
    int m_count;              // +0xc
    int m_flag;               // +0x10
    D3DXVECTOR2 m_min, m_max;  // +0x14
    int pad_24;
    int m_convex;             // +0x28
    float m_sign;             // +0x2c
    int m_hasSign;            // +0x30
    PointPath();
    virtual ~PointPath();
    long Init();
    long AddPoint(float x, float y);
};

struct CurveFlattener {
    PointPath* sink;
    int Flatten(const Bezier* c, int* count);
};

struct PolyNode;
struct Poly {
    Rect4 bounds;
    PolyNode* head;
    int count;
    int flag;
    Poly();
    ~Poly() { ClearLinkList(); }
    void ClearLinkList();
    long AddPoint(float x, float y);
    int FindMinAndTest();
    long Triangulate(unsigned short* out, int cap, short base);
};

struct PolylineSet {
    int m_numPoints;          // +0
    D3DXVECTOR2* m_points;    // +4
    int m_count;              // +8
    unsigned short* m_indices; // +0xc
    int m_numIndices;         // +0x10
    int pad_14[4];
    int m_numTris;            // +0x24
    D3DXVECTOR2 m_min, m_max;  // +0x28
    int m_start;              // +0x38
    long BuildSampleArrays(const Segment* segments, int count, const D3DXVECTOR2& scale);
};

// FUNCTION: 00ba63b3
long PolylineSet::BuildSampleArrays(const Segment* segments, int count, const D3DXVECTOR2& scale)
{
    PointPath path;
    long hr = path.Init();
    if (hr < 0)
        return hr;
    hr = path.AddPoint(segments[0].start.x * scale.x, segments[0].start.y * scale.y);
    if (hr < 0)
        return hr;
    m_numPoints = 0;
    for (int i = 0; i < count; ++i) {
        const Segment& s = segments[i];
        const D3DXVECTOR2& next = i < count - 1 ? segments[i + 1].start : segments[0].start;
        CurveFlattener f;
        f.sink = &path;
        Bezier curve;
        curve.p[0] = s.start.x * scale.x;
        curve.p[1] = s.start.y * scale.y;
        curve.p[2] = s.control1.x * scale.x;
        curve.p[3] = s.control1.y * scale.y;
        curve.p[4] = s.control2.x * scale.x;
        curve.p[5] = s.control2.y * scale.y;
        curve.p[6] = next.x * scale.x;
        curve.p[7] = next.y * scale.y;
        m_numPoints += 4;
        m_start = path.m_count;
        int flattened;
        f.Flatten(&curve, &flattened);
    }
    int tris = path.m_count - 3;
    m_numTris = tris;
    if (tris < 1)
        return 0;
    m_points = (D3DXVECTOR2*)Mem_AllocWithFloatConst(path.m_count * 8);
    if (m_points == 0)
        return 0x8007000e;
    m_count = path.m_count;
    m_min = path.m_min;
    m_max = path.m_max;
    memcpy(m_points, path.m_points, path.m_count * 8);
    if (!path.m_convex) {
        Poly poly;
        const D3DXVECTOR2* pp = path.m_points;
        for (int j = 0; j < m_count; j++) {
            hr = poly.AddPoint(pp[j].x, pp[j].y);
            if (hr < 0)
                return hr;
        }
        unsigned short* idx = (unsigned short*)Mem_AllocWithFloatConst(tris * 6);
        m_indices = idx;
        if (idx == 0)
            return 0x8007000e;
        m_numIndices = tris * 3;
        poly.FindMinAndTest();
        return poly.Triangulate(idx, tris * 6, 0);
    }
    return 0;
}
