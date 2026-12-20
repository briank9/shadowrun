// STATUS: PARTIAL (6.2%)
struct Vec2 {
    float x, y;
};

struct QuadVerts {
    float x0, y0;
    float x1, y1;
    float x2, y2;
    float x3, y3;
};

struct DrawItem {
    void SetQuad(const QuadVerts* q, void* d, void* mat, void* ctx); // 0x789b10
};

struct DrawQueue {
    DrawItem* Alloc();          // 0x6fb5a0
    void Submit(DrawItem* it);  // 0x6fb520
};

extern DrawQueue* g_1942c18;

struct Context {
    void TransformPoint(const void* inPt, int a, int b, Vec2* out); // 0x78cdd0
};

struct Widget {
    char pad0[0x18];
    Context* m_ctx;       // +0x18
    char pad1c[0x104 - 0x1c];
    int m_pt;             // +0x104
    char pad108[0x150 - 0x108];
    int m_mat;            // +0x150

    void DrawQuad(float x0, float y0, float x1, float y1, void* d) {
        DrawItem* it = g_1942c18->Alloc();
        QuadVerts q;
        q.x0 = x0; q.y0 = y0;
        q.x1 = x1; q.y1 = y0;
        q.x2 = x1; q.y2 = y1;
        q.x3 = x0; q.y3 = y1;
        it->SetQuad(&q, d, &m_mat, m_ctx);
        g_1942c18->Submit(it);
    }

    void FUN_0090bbb0(float halfX, float halfY, float maxHalf, void* d);
};

// FUNCTION: 0090bbb0
void Widget::FUN_0090bbb0(float halfX, float halfY, float maxHalf, void* d) {
    if ((double)maxHalf > (double)halfX) {
        maxHalf = halfX;
    }
    Vec2 c;
    m_ctx->TransformPoint(&m_pt, 0, 0, &c);

    float rx = (float)((double)c.x + (double)halfX);
    float ry = (float)((double)c.y + (double)halfX);
    DrawQuad((float)((double)rx - (double)halfY), (float)((double)ry - (double)maxHalf), rx, ry, d);
    DrawQuad((float)((double)rx - (double)maxHalf), (float)((double)ry - (double)halfY), rx, ry, d);

    float lx = (float)((double)c.x - (double)halfX);
    float ly = (float)((double)c.y - (double)halfX);
    DrawQuad((float)((double)lx + (double)halfY), (float)((double)ly + (double)maxHalf), lx, ly, d);
    DrawQuad((float)((double)lx + (double)maxHalf), (float)((double)ly + (double)halfY), lx, ly, d);

    float rx2 = (float)((double)c.x + (double)halfX);
    float ly2 = (float)((double)c.y - (double)halfX);
    DrawQuad((float)((double)rx2 - (double)halfY), (float)((double)ly2 + (double)maxHalf), rx2, ly2, d);
    DrawQuad((float)((double)rx2 - (double)maxHalf), (float)((double)ly2 + (double)halfY), rx2, ly2, d);

    float lx2 = (float)((double)c.x - (double)halfX);
    float ry2 = (float)((double)c.y + (double)halfX);
    DrawQuad((float)((double)lx2 + (double)halfY), (float)((double)ry2 - (double)maxHalf), lx2, ry2, d);
    DrawQuad((float)((double)lx2 + (double)maxHalf), (float)((double)ry2 - (double)halfY), lx2, ry2, d);
}
