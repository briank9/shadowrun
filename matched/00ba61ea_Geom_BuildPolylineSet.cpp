// STATUS: MATCH
// NOTE: shares the tail of twin 00ba63b3. The flatten count lands in the dead `count` param home ([ebp+0xc]) next to f ([ebp+8]);
//       only addressing it relative to f gives that slot assignment (&count or a separate local get other slots).
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Prepares a closed figure from a list of curve points: turns the curves into lines and fills the outline, as a fan or as triangles.
// NAME: XuiFigureMesh_BuildFromPoints
void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700
void* __cdecl memcpy(void* dst, const void* src, unsigned int n);

struct D3DXVECTOR2 {
    float x, y;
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

struct FlatCount { PointPath* sink; int count; };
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
    long BuildPolylineSet(const D3DXVECTOR2* pts, int count, const D3DXVECTOR2& scale);
};

// FUNCTION: 00ba61ea
long PolylineSet::BuildPolylineSet(const D3DXVECTOR2* pts, int count, const D3DXVECTOR2& scale)
{
    if (count < 4)
        return 0x80070057;
    if (pts[0].x != pts[count - 1].x)
        return 0x80070057;
    if (pts[0].y != pts[count - 1].y)
        return 0x80070057;
    m_numPoints = count;
    PointPath path;
    long hr = path.Init();
    if (hr < 0)
        return hr;
    hr = path.AddPoint(pts[0].x, pts[0].y);
    if (hr < 0)
        return hr;
    for (int i = 0; i < m_numPoints - 3; i += 3) {
        m_start = path.m_count;
        CurveFlattener f;
        f.sink = &path;
        hr = f.Flatten((const Bezier*)pts, &((FlatCount*)&f)->count);
        if (hr < 0)
            return hr;
        pts += 3;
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
