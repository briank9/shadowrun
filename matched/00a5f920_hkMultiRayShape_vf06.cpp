// STATUS: 2.7% partial
// FUNCTION: 00a5f920
// FLAGS: /O2 /Gy /EHs-c-
struct A5F9_Vec4 {
    float x, y, z, w;
};

struct A5F9_Buf {
    char* data;
    int size;
    int cap;
};

extern "C" void __cdecl Buffer_ReallocWithCopy(A5F9_Buf* b, int newCap, int elemSize);

struct hkMultiRayShape {
    char pad00[0x10];
    A5F9_Vec4* m_rays;
    int m_numRays;

    void __thiscall vf06(const float* xf, int tol, float* aabbOut);
};

void __thiscall hkMultiRayShape::vf06(const float* xf, int tol, float* aabbOut) {
    int n = m_numRays;
    char stackBuf[524];
    A5F9_Buf buf;
    buf.data = stackBuf;
    buf.size = 0;
    buf.cap = -0x7ffffff0;
    if (n > 16) {
        Buffer_ReallocWithCopy(&buf, n > 31 ? n : 32, 0x20);
    }
    A5F9_Vec4* dst = (A5F9_Vec4*)buf.data;
    for (int i = n * 2 - 1; i >= 0; --i) {
        const A5F9_Vec4* s = &m_rays[i];
        dst[i].x = xf[12] + s->z * xf[8] + s->x * xf[0] + s->y * xf[4];
        dst[i].y = xf[13] + s->z * xf[9] + s->x * xf[1] + s->y * xf[5];
        dst[i].z = xf[14] + s->z * xf[10] + s->x * xf[2] + s->y * xf[6];
        dst[i].w = 0.0f;
    }
    float mn[4] = { 3.402823e+38f, 3.402823e+38f, 3.402823e+38f, 3.402823e+38f };
    float mx[4] = { -3.402823e+38f, -3.402823e+38f, -3.402823e+38f, -3.402823e+38f };
    for (int i = 0; i < n; ++i) {
        A5F9_Vec4* a = &dst[i * 2];
        A5F9_Vec4* b = &dst[i * 2 + 1];
        if (b->x <= mn[0]) mn[0] = b->x;
        if (b->y <= mn[1]) mn[1] = b->y;
        if (b->z <= mn[2]) mn[2] = b->z;
        if (b->w <= mn[3]) mn[3] = b->w;
        if (a->x <= mn[0]) mn[0] = a->x;
        if (a->y <= mn[1]) mn[1] = a->y;
        if (a->z <= mn[2]) mn[2] = a->z;
        if (a->w <= mn[3]) mn[3] = a->w;
        if (mx[0] <= b->x) mx[0] = b->x;
        if (mx[1] <= b->y) mx[1] = b->y;
        if (mx[2] <= b->z) mx[2] = b->z;
        if (mx[3] <= b->w) mx[3] = b->w;
        if (mx[0] <= a->x) mx[0] = a->x;
        if (mx[1] <= a->y) mx[1] = a->y;
        if (mx[2] <= a->z) mx[2] = a->z;
        if (mx[3] <= a->w) mx[3] = a->w;
    }
    for (int k = 0; k < 4; ++k) {
        aabbOut[k] = mn[k];
        aabbOut[k + 4] = mx[k];
    }
}
