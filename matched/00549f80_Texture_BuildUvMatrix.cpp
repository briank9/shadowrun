// STATUS: MATCH
// DOES: [Rendering] Works out how a picture is moved, turned and scaled on a surface.
// NAME: TextureMatrix_Build
#include <math.h>

struct Vec2 { float x, y; };
struct __declspec(align(16)) Matrix {
    float m[4][4];
    const float* operator[](int i) const { return m[i]; }

    __forceinline void Multiply(const Matrix& a, const Matrix& b) {
        m[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0] + a[0][3] * b[3][0];
        m[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0] + a[1][3] * b[3][0];
        m[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0] + a[2][3] * b[3][0];
        m[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + a[3][3] * b[3][0];
        m[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1] + a[0][3] * b[3][1];
        m[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1] + a[1][3] * b[3][1];
        m[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1] + a[2][3] * b[3][1];
        m[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + a[3][3] * b[3][1];
        m[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2] + a[0][3] * b[3][2];
        m[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2] + a[1][3] * b[3][2];
        m[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2] + a[2][3] * b[3][2];
        m[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + a[3][3] * b[3][2];
        m[0][3] = a[0][0] * b[0][3] + a[0][1] * b[1][3] + a[0][2] * b[2][3] + a[0][3] * b[3][3];
        m[1][3] = a[1][0] * b[0][3] + a[1][1] * b[1][3] + a[1][2] * b[2][3] + a[1][3] * b[3][3];
        m[2][3] = a[2][0] * b[0][3] + a[2][1] * b[1][3] + a[2][2] * b[2][3] + a[2][3] * b[3][3];
        m[3][3] = a[3][0] * b[0][3] + a[3][1] * b[1][3] + a[3][2] * b[2][3] + a[3][3] * b[3][3];
    }
};

Matrix* __stdcall D3DXMatrixScaling(Matrix*, float, float, float);
Matrix* __stdcall D3DXMatrixTransformation2D(Matrix*, const Vec2*, float, const Vec2*, const Vec2*, float, const Vec2*);
Matrix* __stdcall D3DXMatrixTranslation(Matrix*, float, float, float);

struct Clock {
    char pad[0x30];
    double time;
};
extern Clock* g_clock;

struct Texture {
    char pad[0x84];
    unsigned flags;
    char pad088[0x4cc - 0x88];
    float currentTime, period, startTime;
    char pad4d8[8];
    Vec2 offset, offsetRate, scale, scaleRate;
    float angle, angleRate;
    char pad508[0x520 - 0x508];
    Vec2 step;

    void BuildUvMatrix(Matrix* result);
};

// FUNCTION: 00549f80
void Texture::BuildUvMatrix(Matrix* result) {
    float time;
    if (startTime >= 0.0f) {
        if (!(flags & 0x80000))
            time = (float)g_clock->time;
        else
            time = currentTime - startTime;
    } else {
        time = 0.0f;
    }
    time = fmodf(time, period);
    Vec2 uv;
    uv.x = offset.x + offsetRate.x * time;
    uv.y = offset.y + offsetRate.y * time;
    if (step.x != 0.0f)
        uv.x -= fmodf(uv.x, step.x);
    if (step.y != 0.0f)
        uv.y -= fmodf(uv.y, step.y);

    Vec2 size;
    size.x = scale.x + scaleRate.x * time;
    size.y = scale.y + scaleRate.y * time;
    float rotation = angle + angleRate * time;
    Vec2 center = { 0.5f, 0.5f };

    Matrix scaling, rot, translation, temp;
    D3DXMatrixScaling(&scaling, size.x, size.y, 1.0f);
    D3DXMatrixTransformation2D(&rot, 0, 0.0f, 0, &center, rotation, 0);
    D3DXMatrixTranslation(&translation, uv.x, uv.y, 0.0f);
    temp.Multiply(rot, scaling);
    result->Multiply(temp, translation);
}
