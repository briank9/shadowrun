// STATUS: MATCH
// DOES: [Rendering] Works out the matrix with which a camera covers a given part of the picture.
// NAME: Camera_UpdateScreenRectMatrix
struct __declspec(align(16)) Matrix4 {
    float m[4][4];
    Matrix4() {}
    Matrix4(float a, float b, float c, float d, float e, float f, float g, float h,
            float i, float j, float k, float l, float n, float o, float p, float q)
    {
        m[0][0] = a; m[1][0] = b; m[2][0] = c; m[3][0] = d;
        m[0][1] = e; m[1][1] = f; m[2][1] = g; m[3][1] = h;
        m[0][2] = i; m[1][2] = j; m[2][2] = k; m[3][2] = l;
        m[0][3] = n; m[1][3] = o; m[2][3] = p; m[3][3] = q;
    }
    float& At(int r, int c) { return m[r][c]; }
    void CopyFrom(const Matrix4& o);   // 0x4010af
};

extern const float g_zero;
extern const float g_one;
extern int g_uvDivX;   // 0x10f2ab4
extern int g_uvDivY;   // 0x10f2ab8

struct Texture {
    char pad0[0x18c];
    unsigned offX;
    unsigned offY;
    unsigned sizeX;
    unsigned sizeY;
    char pad19c[0x1b0 - 0x19c];
    Matrix4 uv;
    void UpdateUvScrollOffsets();
};

// FUNCTION: 00404ac0
void Texture::UpdateUvScrollOffsets()
{
    uv.CopyFrom(Matrix4(g_one, g_zero, g_zero, g_zero,
                        g_zero, g_one, g_zero, g_zero,
                        g_zero, g_zero, g_one, g_zero,
                        g_zero, g_zero, g_zero, g_one));
    uv.At(0, 0) = (float)sizeX / g_uvDivX;
    uv.At(1, 1) = (float)sizeY / g_uvDivY;
    uv.At(3, 0) = (float)offX / (float)sizeX + uv.At(0, 0) - 1.0f;
    uv.At(3, 1) = -((float)offY / (float)sizeY + uv.At(1, 1) - 1.0f);
}
