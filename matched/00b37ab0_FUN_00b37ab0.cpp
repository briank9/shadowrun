// COMPILER: RTM
// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the contact point, direction and depth from the nearest triangle of the polytope.
// NAME: hkPenetration_GetContact
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setNeg4(const hkVector4& v) {
        x = -v.x; y = -v.y; z = -v.z; w = -v.w;
    }
    __forceinline void setMul4(float s, const hkVector4& v) {
        x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w;
    }
    __forceinline void addMul4(float s, const hkVector4& v) {
        x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w;
    }
    __forceinline hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Vertex {
    hkVector4 pos, a, b;
};
struct Face;
struct Edge {
    Vertex* v;
    Edge* next;
    Edge* twin;
    Face* face;
};
struct Face {
    hkVector4 plane;
    Edge edges[3];
    float distance;
};
struct Hull {
    Face* WalkNeighbors(Face*);
};
struct Result {
    hkVector4 normal, position;
    float distance;
};
typedef float Barycentric[3];
extern const hkVector4 hkZero;
void Tri_ClosestPointBarycentric(const hkVector4&, const hkVector4&,
                                 const hkVector4&, const hkVector4&, Barycentric&);

struct Solver {
    char pad[0x60];
    hkVector4* pointsA;
    hkVector4* pointsB;
    hkVector4* points;
    int* count;
    void GetContact(Hull* hull, Face* face, Result* result);
};

// FUNCTION: 00b37ab0
void Solver::GetContact(Hull* hull, Face* face, Result* result)
{
    Barycentric weights;
    for (int i = 0; i < 10; ++i) {
        hkVector4* p = points;
        for (int j = 0; j < 3; ++j)
            p[j] = face->edges[j].v->pos;
        Tri_ClosestPointBarycentric(hkZero, p[0], p[1], p[2], weights);
        if (weights[0] < 0.0f || weights[1] < 0.0f || weights[2] < 0.0f)
            face = hull->WalkNeighbors(face);
        else
            break;
    }
    hkVector4* a = pointsA;
    hkVector4* b = pointsB;
    for (int j = 0; j < 3; ++j) {
        const Vertex& v = *face->edges[j].v;
        a[j] = v.a;
        b[j] = v.b;
    }
    *count = 3;
    const hkVector4* pa = pointsA;
    hkVector4 pos;
    pos.setMul4(weights[0], pa[0]);
    pos.addMul4(weights[1], pa[1]);
    pos.addMul4(weights[2], pa[2]);
    result->position = pos;
    result->distance = -face->distance;
    result->normal.setNeg4(face->plane);
}
