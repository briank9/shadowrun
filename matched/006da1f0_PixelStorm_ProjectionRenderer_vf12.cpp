// STATUS: 40.0% pushes are right (0,f,e,d,c,b,a) but register temporaries differ (original parks f,e in eax,edx before push 0)
void __stdcall Mat_TransformBoxCorners(int a, int b, int c, int d, int e, int f, int g);

struct ProjectionRenderer
{
    void vf12(int a, int b, int c, int d, int e, int f);
};

// FUNCTION: 006da1f0
void ProjectionRenderer::vf12(int a, int b, int c, int d, int e, int f)
{
    Mat_TransformBoxCorners(a, b, c, d, e, f, 0);
}
