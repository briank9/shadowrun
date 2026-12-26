// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Builds the strip of triangles (28 points) of a stretched picture with fixed borders and a middle.
// NAME: XuiNineGrid_BuildFull
// Build a triangle strip for a stretched image with fixed-width borders (28-vertex variant of 00b8e5f5).
long __stdcall Xui_GetFloatPair(void* object, float* width, float* height); // 0xb88dfc
long __stdcall GetTextureSize(void* texture, unsigned* width, unsigned* height); // 0xba48e7
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float x_, float y_) : x(x_), y(y_) {}
};
struct Vertex { Vec2 pos, uv; };
struct Layout {
    void* object;
    unsigned flags;
    unsigned pad8;
    unsigned left, top, right, bottom;
    void* texture;
    unsigned pad20;
    Vertex vertices[28];
    void BuildFromBounds();
};

// FUNCTION: 00b8ea8b
void Layout::BuildFromBounds()
{
    float w, h;
    unsigned tw, th;
    Xui_GetFloatPair(object, &w, &h);
    GetTextureSize(texture, &tw, &th);
    float l = (float)left;
    float t = (float)top;
    float r = w - (float)right;
    float b = h - (float)top;
    float u1 = l / tw;
    float v1 = t / th;
    float u2 = 1.0f - (float)right / tw;
    float v2 = 1.0f - (float)bottom / th;

    vertices[0].pos = Vec2(0.0f, t);
    vertices[0].uv = Vec2(0.0f, v1);
    vertices[1].pos = Vec2(0.0f, 0.0f);
    vertices[1].uv = Vec2(0.0f, 0.0f);
    vertices[2].pos = Vec2(l, t);
    vertices[2].uv = Vec2(u1, v1);
    vertices[3].pos = Vec2(l, 0.0f);
    vertices[3].uv = Vec2(u1, 0.0f);
    vertices[4].pos = Vec2(r, t);
    vertices[4].uv = Vec2(u2, v1);
    vertices[5].pos = Vec2(r, 0.0f);
    vertices[5].uv = Vec2(u2, 0.0f);
    vertices[6].pos = Vec2(w, t);
    vertices[6].uv = Vec2(1.0f, v1);
    vertices[7].pos = Vec2(w, 0.0f);
    vertices[7].uv = Vec2(1.0f, 0.0f);
    vertices[8] = vertices[6];
    vertices[9].pos = Vec2(w, b);
    vertices[9].uv = Vec2(1.0f, v2);
    vertices[10] = vertices[4];
    vertices[11].pos = Vec2(r, b);
    vertices[11].uv = Vec2(u2, v2);
    vertices[12] = vertices[4];
    vertices[13] = vertices[4];
    vertices[14] = vertices[2];
    vertices[15] = vertices[2];
    vertices[16].pos = Vec2(l, b);
    vertices[16].uv = Vec2(u1, v2);
    vertices[17] = vertices[0];
    vertices[18].pos = Vec2(0.0f, b);
    vertices[18].uv = Vec2(0.0f, v2);
    vertices[19] = vertices[18];
    vertices[20] = vertices[18];
    vertices[21].pos = Vec2(0.0f, h);
    vertices[21].uv = Vec2(0.0f, 1.0f);
    vertices[22] = vertices[16];
    vertices[23].pos = Vec2(l, h);
    vertices[23].uv = Vec2(u1, 1.0f);
    vertices[24] = vertices[11];
    vertices[25].pos = Vec2(r, h);
    vertices[25].uv = Vec2(u2, 1.0f);
    vertices[26] = vertices[9];
    vertices[27].pos = Vec2(w, h);
    vertices[27].uv = Vec2(1.0f, 1.0f);
    flags &= ~2u;
}
