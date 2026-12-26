// STATUS: MATCH (the test result is a local that is then stored in the node)
// FLAGS: /O2 /Gy
// DOES: [Physics] Starts at a triangle and removes all triangles that a new corner can see.
// NAME: hkPolytope_FindVisibleFaces
// Starts the walk from one node with the full distance range; Walk (00b3a3f0) goes on when the point is inside.
struct hkVector4 { float v[4]; };
struct Link;
struct Node {
    char pad_0[0x40];
    float dist;                                                            // +0x40
    int state;                                                             // +0x44
    int testRange(const hkVector4& p, float& tmin, float& tmax) const;     // 0xb3b1d0
};
struct Pool {
    float tmin;
    float tmax;
    __forceinline void resetRange() { tmin = 1e-7f; tmax = 3.40282e38f; }
    int Walk(Node* n, const hkVector4& p, int* count, Link** last);        // 0xb3a3f0
    int Find(Node* n, const hkVector4& p, int* count, Link** last);
};
// FUNCTION: 00b3ab80
int Pool::Find(Node* n, const hkVector4& p, int* count, Link** last)
{
    *last = 0;
    *count = 0;
    resetRange();
    int s = n->testRange(p, tmin, tmax);
    n->state = s;
    if (s == 1)
        return Walk(n, p, count, last);
    return 2;
}
