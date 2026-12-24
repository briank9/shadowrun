// STATUS: MATCH
// DOES: [Rendering] Hands the smartlink beam to the renderer with its length, width and texture movement.
// NAME: sr::SmartlinkElement::SubmitDraw
#include <math.h>

struct Model {
    char pad0[0xe4];
    int mode;
    float x0, y0, x1, y1;
    char padf8[8];
    float rateX, rateY;
};
struct HandleEntry { Model* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Model* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Model* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned handle = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = handle;
    if (a == b) return entry.obj;
    return 0;
}

struct Clock {
    char pad[0x30];
    double time;
};
extern Clock* g_clock;
struct Pool;
struct Track {
    bool Track_ComputeKeyframePose(Pool*, void*, int);
    int Table_AppendEntry(Pool*, int, float);
    int Slots_AddDwordEntry(Pool*, int, int);
    void Obj_InitOnce(Pool*);
};
struct Pool {
    char pad[0x224];
    int count;
    Track* Pool_AllocNextSlot0x38(int);
};
#define V4(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3();
struct Target {
    V4(a) V4(b) V4(c) V4(d)
    virtual void vf10();
    virtual void vf11();
    virtual void Submit(Pool*, Track*);
};
struct Handle {
    unsigned h;
    Target* Get();
};
namespace sr {
struct SmartlinkElement {
    char pad0[0x84];
    int flags;
    char pad88[8];
    char pose[0xc0];
    float blend, value;
    Handle target;
    unsigned model;
    float amplitude;
    void vf1D(Pool*, int, int);
};

// FUNCTION: 00872910
void SmartlinkElement::vf1D(Pool* pool, int slot, int)
{
    Model* m = Resolve(&g_HandleTable[model & 0xffff], model);
    int active = (flags & 0x400) ? pool->count > 1 : false;
    float time = (float)g_clock->time;
    float alpha = blend;
    float x = (float)((1.0 - alpha) * m->x0 + m->x1 * alpha);
    float y = (float)((1.0 - blend) * m->y0 + m->y1 * blend);
    float offset = sin(y) * amplitude + x;
    volatile float phaseX = fmod(m->rateX * time, 6.2831853f);
    volatile float phaseY = fmod(m->rateY * time, 6.2831853f);

    Track* track = pool->Pool_AllocNextSlot0x38(slot);
    if (track &&
        track->Track_ComputeKeyframePose(pool, pose, active) &&
        track->Table_AppendEntry(pool, 0x12d, phaseX) &&
        track->Table_AppendEntry(pool, 0x12e, phaseY) &&
        track->Slots_AddDwordEntry(pool, 0x123, m->mode) &&
        track->Table_AppendEntry(pool, 0x120, x) &&
        track->Table_AppendEntry(pool, 0x121, offset) &&
        track->Table_AppendEntry(pool, 0x122, amplitude) &&
        track->Table_AppendEntry(pool, 0x12f, value)) {
        Target* t = target.Get();
        track->Obj_InitOnce(pool);
        t->Submit(pool, track);
    }
}
}
