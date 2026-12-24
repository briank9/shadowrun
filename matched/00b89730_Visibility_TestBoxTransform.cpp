// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [HUD] Tests whether a query point lies inside the rectangle of an object, after moving the point into the space of the object.
// NOTE: fy is volatile so that the second coordinate is stored to its own stack slot before the vector is filled, as in the original.
// FUNCTION: 00b89730
struct D3DXVECTOR3 { float x, y, z; D3DXVECTOR3() {} D3DXVECTOR3(float a, float b, float c) { x = a; y = b; z = c; } };
struct D3DXVECTOR2 { float x, y; D3DXVECTOR2(float a, float b) { x = a; y = b; } };
struct D3DXMATRIX { float m[16]; };
extern "C" D3DXMATRIX* __stdcall D3DXMatrixInverse(D3DXMATRIX* out, float* det, const D3DXMATRIX* m);
extern "C" D3DXVECTOR3* __stdcall D3DXVec3TransformCoord(D3DXVECTOR3* out, const D3DXVECTOR3* v, const D3DXMATRIX* m);
void __stdcall Class_GetPairOrFail(int h, float* a, float* b);

struct Query { int pad0; int pad4; int result8; int padc; int* pt; };

struct VisObj {
    int handle;
    char pad4[0xa0 - 4];
    D3DXMATRIX world;
    char pade0[0xec - 0xe0];
    unsigned char flags;
    void UpdateHierarchy();
    int TestBox(Query* q);
};

int VisObj::TestBox(Query* q)
{
    float a, b;
    int* p = q->pt;
    q->result8 = 1;
    if (flags & 1) {
        Class_GetPairOrFail(handle, &a, &b);
        UpdateHierarchy();
        D3DXMATRIX inv;
        D3DXMatrixInverse(&inv, 0, &world);
        D3DXVECTOR3 v;
        volatile float fy = (float)p[1];
        v.x = (float)p[0];
        v.y = fy;
        v.z = 0.0f;
        D3DXVec3TransformCoord(&v, &v, &inv);
        if (v.x >= -1.0f && v.x <= a + 1.0f && v.y >= -1.0f && v.y <= b + 1.0f) {
            p[2] = 1;
            return 0;
        }
    }
    p[2] = 0;
    return 0;
}
