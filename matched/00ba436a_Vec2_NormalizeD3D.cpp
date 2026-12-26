// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Builds the strip of triangles for the outline of a figure with a given line width.
// NAME: XuiFigureMesh_BuildStroke
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    Vec2 operator+(const Vec2& r) const { return Vec2(x + r.x, y + r.y); }
    Vec2 operator-(const Vec2& r) const { return Vec2(x - r.x, y - r.y); }
    Vec2& operator*=(float k) { x *= k; y *= k; return *this; }
};
extern Vec2* __stdcall D3DXVec2Normalize(Vec2*, const Vec2*);
extern void* __stdcall Alloc(unsigned);
struct Path {
    int pad;
    Vec2* points;
    int size;
    int pad2[2];
    Vec2* output;
    int capacity, count;
    int NormalizeD3D(float);
};

// FUNCTION: 00ba436a
int Path::NormalizeD3D(float width) {
    Vec2* src = points;
    int n = size;
    if (n < 2) return 0;
    int needed = (n - 1) * 5;
    if (!output) {
        output = (Vec2*)Alloc(needed * sizeof(Vec2));
        if (!output) return 0x8007000e;
        capacity = needed;
        count = needed - 2;
    }
    int k = 0;
    for (int i = 0; i < n; ++i) {
        int next = (i + 1) % (size - 1);
        Vec2 dir;
        dir = src[next] - src[i];
        D3DXVec2Normalize(&dir, &dir);
        dir *= width;
        float temp = dir.x;
        dir.x = dir.y;
        dir.y = -temp;
        if (i != 0) {
            output[k++] = src[i] + dir;
            if (i == n - 1) break;
            output[k++] = src[i] + dir;
            output[k++] = src[i];
            output[k++] = src[next] + dir;
            output[k++] = src[next];
        } else {
            output[k++] = src[i];
            output[k++] = src[i] + dir;
            output[k++] = src[next];
            output[k++] = dir + src[next];
        }
    }
    return 0;
}
