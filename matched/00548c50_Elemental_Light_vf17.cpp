// STATUS: MATCH
// DOES: [Lights] Updates the place of a light and, for a projector, the way its picture is thrown.
// NAME: Elemental::Light::UpdatePlace
#include <math.h>

struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Matrix43 { Vec3 r[4]; };
struct __declspec(align(16)) Matrix44 {
    float m[4][4];
    const float& operator()(int i, int j) const { return m[i][j]; }
};

__forceinline void OrthoInverse(Matrix43& o, const Matrix43& s) {
    o.r[0].x = s.r[0].x; o.r[0].y = s.r[1].x; o.r[0].z = s.r[2].x;
    o.r[1].x = s.r[0].y; o.r[1].y = s.r[1].y; o.r[1].z = s.r[2].y;
    o.r[2].x = s.r[0].z; o.r[2].y = s.r[1].z; o.r[2].z = s.r[2].z;
    o.r[3].x = -s.r[3].x * s.r[0].x - s.r[3].y * s.r[0].y - s.r[3].z * s.r[0].z;
    o.r[3].y = -s.r[3].x * s.r[1].x - s.r[3].y * s.r[1].y - s.r[3].z * s.r[1].z;
    o.r[3].z = -s.r[3].x * s.r[2].x - s.r[3].y * s.r[2].y - s.r[3].z * s.r[2].z;
}

Matrix44* __stdcall D3DXMatrixPerspectiveLH(Matrix44*, float, float, float, float);
Matrix44* __stdcall D3DXMatrixScaling(Matrix44*, float, float, float);
Matrix44* __stdcall D3DXMatrixTranslation(Matrix44*, float, float, float);

struct Frustum {
    void SetPerspective(float w, float h, float nearZ, float farZ);
};

// Start each dot product with the Y term and accumulate in double precision.
__forceinline void Project(Matrix44& out, const Matrix43& local, const Matrix44& next)
{
    out.m[0][0] = (double)(next(1,0) * local.r[0].y) + next(0,0) * local.r[0].x + next(2,0) * local.r[0].z;
    out.m[1][0] = (double)(next(1,0) * local.r[1].y) + next(0,0) * local.r[1].x + next(2,0) * local.r[1].z;
    out.m[2][0] = (double)(next(1,0) * local.r[2].y) + next(0,0) * local.r[2].x + next(2,0) * local.r[2].z;
    out.m[3][0] = (double)(next(1,0) * local.r[3].y) + next(0,0) * local.r[3].x + next(2,0) * local.r[3].z + next(3,0);
    out.m[0][1] = (double)(next(1,1) * local.r[0].y) + next(0,1) * local.r[0].x + next(2,1) * local.r[0].z;
    out.m[1][1] = (double)(next(1,1) * local.r[1].y) + next(0,1) * local.r[1].x + next(2,1) * local.r[1].z;
    out.m[2][1] = (double)(next(1,1) * local.r[2].y) + next(0,1) * local.r[2].x + next(2,1) * local.r[2].z;
    out.m[3][1] = (double)(next(1,1) * local.r[3].y) + next(0,1) * local.r[3].x + next(2,1) * local.r[3].z + next(3,1);
    out.m[0][2] = (double)(next(1,2) * local.r[0].y) + next(0,2) * local.r[0].x + next(2,2) * local.r[0].z;
    out.m[1][2] = (double)(next(1,2) * local.r[1].y) + next(0,2) * local.r[1].x + next(2,2) * local.r[1].z;
    out.m[2][2] = (double)(next(1,2) * local.r[2].y) + next(0,2) * local.r[2].x + next(2,2) * local.r[2].z;
    out.m[3][2] = (double)(next(1,2) * local.r[3].y) + next(0,2) * local.r[3].x + next(2,2) * local.r[3].z + next(3,2);
    out.m[0][3] = (double)(next(1,3) * local.r[0].y) + next(0,3) * local.r[0].x + next(2,3) * local.r[0].z;
    out.m[1][3] = (double)(next(1,3) * local.r[1].y) + next(0,3) * local.r[1].x + next(2,3) * local.r[1].z;
    out.m[2][3] = (double)(next(1,3) * local.r[2].y) + next(0,3) * local.r[2].x + next(2,3) * local.r[2].z;
    out.m[3][3] = (double)(next(1,3) * local.r[3].y) + next(0,3) * local.r[3].x + next(2,3) * local.r[3].z + next(3,3);
}

__forceinline void Multiply(Matrix44& out, const Matrix44& local, const Matrix44& next)
{
    out.m[0][0] = (double)(next(1,0) * local.m[0][1]) + next(0,0) * local.m[0][0] + next(2,0) * local.m[0][2] + next(3,0) * local.m[0][3];
    out.m[1][0] = (double)(next(1,0) * local.m[1][1]) + next(0,0) * local.m[1][0] + next(2,0) * local.m[1][2] + next(3,0) * local.m[1][3];
    out.m[2][0] = (double)(next(1,0) * local.m[2][1]) + next(0,0) * local.m[2][0] + next(2,0) * local.m[2][2] + next(3,0) * local.m[2][3];
    out.m[3][0] = (double)(next(1,0) * local.m[3][1]) + next(0,0) * local.m[3][0] + next(2,0) * local.m[3][2] + next(3,0) * local.m[3][3];
    out.m[0][1] = (double)(next(1,1) * local.m[0][1]) + next(0,1) * local.m[0][0] + next(2,1) * local.m[0][2] + next(3,1) * local.m[0][3];
    out.m[1][1] = (double)(next(1,1) * local.m[1][1]) + next(0,1) * local.m[1][0] + next(2,1) * local.m[1][2] + next(3,1) * local.m[1][3];
    out.m[2][1] = (double)(next(1,1) * local.m[2][1]) + next(0,1) * local.m[2][0] + next(2,1) * local.m[2][2] + next(3,1) * local.m[2][3];
    out.m[3][1] = (double)(next(1,1) * local.m[3][1]) + next(0,1) * local.m[3][0] + next(2,1) * local.m[3][2] + next(3,1) * local.m[3][3];
    out.m[0][2] = (double)(next(1,2) * local.m[0][1]) + next(0,2) * local.m[0][0] + next(2,2) * local.m[0][2] + next(3,2) * local.m[0][3];
    out.m[1][2] = (double)(next(1,2) * local.m[1][1]) + next(0,2) * local.m[1][0] + next(2,2) * local.m[1][2] + next(3,2) * local.m[1][3];
    out.m[2][2] = (double)(next(1,2) * local.m[2][1]) + next(0,2) * local.m[2][0] + next(2,2) * local.m[2][2] + next(3,2) * local.m[2][3];
    out.m[3][2] = (double)(next(1,2) * local.m[3][1]) + next(0,2) * local.m[3][0] + next(2,2) * local.m[3][2] + next(3,2) * local.m[3][3];
    out.m[0][3] = (double)(next(1,3) * local.m[0][1]) + next(0,3) * local.m[0][0] + next(2,3) * local.m[0][2] + next(3,3) * local.m[0][3];
    out.m[1][3] = (double)(next(1,3) * local.m[1][1]) + next(0,3) * local.m[1][0] + next(2,3) * local.m[1][2] + next(3,3) * local.m[1][3];
    out.m[2][3] = (double)(next(1,3) * local.m[2][1]) + next(0,3) * local.m[2][0] + next(2,3) * local.m[2][2] + next(3,3) * local.m[2][3];
    out.m[3][3] = (double)(next(1,3) * local.m[3][1]) + next(0,3) * local.m[3][0] + next(2,3) * local.m[3][2] + next(3,3) * local.m[3][3];
}

namespace Adept {
struct ChoppedElement {
    char pad0[0x90];
    Matrix43 world;
    void vf17(void* ctx);
};
}

namespace Elemental {
struct Light : Adept::ChoppedElement {
    char padC0[0x150 - 0xc0];
    int type;
    char pad154[0x194 - 0x154];
    float coneCos;
    float pad198;
    float range;
    char pad1a0[0x220 - 0x1a0];
    Matrix44 textureMatrix;
    float nearZ;
    char pad264[0x270 - 0x264];
    Frustum frustum;
    void vf17(void* ctx);
};

// FUNCTION: 00548c50
void Light::vf17(void* ctx)
{
    ChoppedElement::vf17(ctx);
    if (type == 4) {
        Matrix43 view;
        Matrix44 proj, scale, bias, vp, vps;
        OrthoInverse(view, world);
        float farZ = range;
        float tangent = tanf(acosf(coneCos));
        float width = tangent * 2.0f;
        D3DXMatrixPerspectiveLH(&proj, width, width, nearZ, farZ);
        frustum.SetPerspective(tangent, tangent, nearZ, farZ);
        D3DXMatrixScaling(&scale, 0.5f, -0.5f, 1.0f);
        D3DXMatrixTranslation(&bias, 0.5f, 0.5f, 0.0f);

        Project(vp, view, proj);
        Multiply(vps, vp, scale);
        Multiply(textureMatrix, vps, bias);
    }
}
}
