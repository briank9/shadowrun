// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
struct ProjectionRenderer
{
    void __thiscall Mat_TransformBoxCorners(int a, int b, int c, int d, int e, int f, int g);
    void vf12(int a, int b, int c, int d, int e, int f);
};

// FUNCTION: 006da1f0
void ProjectionRenderer::vf12(int a, int b, int c, int d, int e, int f)
{
    Mat_TransformBoxCorners(a, b, c, d, e, f, 0);
}
