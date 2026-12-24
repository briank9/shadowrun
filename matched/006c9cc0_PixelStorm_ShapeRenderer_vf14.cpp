// STATUS: MATCH
// DOES: [Particles] Draws a particle that is a 3D shape, with its size, colour and picture frame.
// NAME: PixelStorm::ShapeRenderer::DrawParticle
#include <math.h>
#pragma intrinsic(fmod)

struct Vec4 { float lane[4]; };
struct Vec2 { float x, y; };
struct Context;
struct Draw {
    int Setup(Context*, int); // 0x553040
    int Set(Context*, int, const Vec4&); // 0x5525d0
    int SetArray(Context*, int, Vec2*); // 0x552b10
    void Commit(Context*); // 0x554150
};
struct Context { Draw* Allocate(int); }; // 0x5583f0

struct TreeNode { bool IsAncestorOf(void*); }; // 0x488ca0
extern void* g_rootNode; // 0x1279b90
struct Shape;
struct Handle { unsigned h; Shape* Get(); }; // 0x5122a0
struct Shape {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11();
    virtual void Render(Context*, Draw*); // +0x48
    int pad4;
    TreeNode* node;
    int padC[(0x70-0xc)/4];
    Handle* children;
};
struct Curve {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float Eval(float*); // +0x2c
    int pad4;
    int count;
};
struct Style {
    char pad[0x24];
    Curve *r, *g, *b, *a;
};
struct Params { char pad[0x7c]; Curve* size; };
struct ParamHandle { unsigned h; Params* Get(); }; // 0x6acb40
struct Instance {
    char pad[0xf8];
    ParamHandle params;
    char padFC[0x146 - 0xfc];
    unsigned short index;
};
namespace PixelStorm {
struct ShapeRenderer {
    char pad[0x68];
    Style* style;
    char pad6c[0x98 - 0x6c];
    Handle shape;
    char pad9c[8];
    Curve *offsetX, *offsetY, *scaleX, *scaleY, *frame;
    void vf14(Context*, Instance*, float*, float*, int, int);
};

// FUNCTION: 006c9cc0
void ShapeRenderer::vf14(Context* volatile context, Instance* inst, float* state, float* data, int slot, int options)
{
    float& index = data[inst->index + 1];
    if (index == -1.0f) return;
    Shape* obj = shape.Get();
    if (!obj) return;
    Draw* draw = context->Allocate(slot);
    if (!draw || !draw->Setup(context, options)) return;

    Params* params = inst->params.Get();
    float size = params->size->Eval(state);
    __declspec(align(16)) Vec4 scale = {size, size, size, 1.0f};
    if (!draw->Set(context, 10, scale)) return;

    Style* s = style;
    float r = s->r->Eval(state);
    float g = s->g->Eval(state);
    float b = s->b->Eval(state);
    float a = s->a->Eval(state);
    __declspec(align(16)) Vec4 color = {r, g, b, a};
    Context* ctx = context;
    if (!draw->Set(ctx, 12, color)) return;

    float u = offsetX->Eval(state);
    float v = offsetY->Eval(state);
    float width = scaleX->Eval(state);
    float height = scaleY->Eval(state);
    Curve* frame = this->frame;
    if (frame->count) {
        float f = frame->Eval(state);
        unsigned short row = (unsigned short)(f * width);
        float invWidth = 1.0f / width;
        unsigned short col = (unsigned short)(f - row * invWidth);
        u = fmodf(u + col * width, 1.0f);
        v = fmodf(v + row * height, 1.0f);
    }
    __declspec(align(16)) Vec4 uv = {width, height, u, v};
    if (!draw->Set(ctx, 0x45, uv)) return;
    __declspec(align(16)) Vec2 scales[4], offsets[4];
    __declspec(align(16)) Vec4 rotations;
    for (int i = 0; i < 4; ++i) {
        scales[i].x = width;
        scales[i].y = height;
        offsets[i].x = u;
        offsets[i].y = v;
        rotations.lane[i] = 0.0f;
    }
    if (!draw->SetArray(ctx, 0x47, scales)) return;
    if (!draw->SetArray(ctx, 0x48, offsets)) return;
    if (!draw->Set(ctx, 0x49, rotations)) return;
    draw->Commit(ctx);
    if (obj->node->IsAncestorOf(g_rootNode))
        obj->children[(int)index].Get()->Render(ctx, draw);
    else
        obj->Render(ctx, draw);
}
}
