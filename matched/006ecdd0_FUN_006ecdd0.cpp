// FUNCTION: 006ecdd0
// FLAGS: /O2 /Gy /arch:SSE2

#include <math.h>

extern unsigned int g_allocTag_11e86e0;
extern unsigned int g_allocTag_11e86d8;
extern const float g_eps_0f1b174;

extern "C" void* __cdecl AllocPool_4010e1(unsigned int size, unsigned int* tag);
extern "C" void __stdcall FreePool_466680(void* p, unsigned int tag);

struct Key_6ecdd0 {
    float t;
    float m;
    float v;

    static void* operator new[](unsigned int sz, unsigned int* tag) {
        return AllocPool_4010e1(sz, tag);
    }
    static void operator delete[](void* p, unsigned int*) {
        FreePool_466680(p, g_allocTag_11e86d8);
    }
    static void operator delete[](void* p) {
        FreePool_466680(p, g_allocTag_11e86d8);
    }
    void __thiscall InitEmpty(float t_, float v_);
    void __thiscall InitSpan(float t_, float v0, float v1, float dt);
};

struct Curve_6ecdd0 {
    void* pad0;
    void* pad4;
    Key_6ecdd0* data;
    int count;

    int __thiscall FindIndex(float t);
    void __forceinline Resize(int newCount);
    int __thiscall InsertKnot(float t);
};

void __forceinline Curve_6ecdd0::Resize(int newCount) {
    if (count == newCount) return;
    if (newCount > 0) {
        Key_6ecdd0* buf = new (&g_allocTag_11e86e0) Key_6ecdd0[newCount];
        if (data) {
            int copyCount = count < newCount ? count : newCount;
            if (copyCount > 0) {
                for (int i = copyCount - 1; i >= 0; --i) {
                    buf[i] = data[i];
                }
            }
            FreePool_466680(data, g_allocTag_11e86d8);
        }
        data = buf;
    } else {
        FreePool_466680(data, g_allocTag_11e86d8);
        data = 0;
    }
    count = newCount;
}

int __thiscall Curve_6ecdd0::InsertKnot(float t) {
    int idx = FindIndex(t);
    int oldCount = count;
    if (oldCount == 0) {
        Resize(1);
        data->InitEmpty(t, 0.0f);
        return 0;
    }

    Key_6ecdd0* k = &data[idx];
    float diff0 = (float)((double)t - (double)k->t);
    if ((double)(float)fabs((double)diff0) <= (double)g_eps_0f1b174) {
        return idx;
    }

    int last = oldCount - 1;
    if (idx < last) {
        float diff1 = (float)((double)k[1].t - (double)t);
        if ((double)(float)fabs((double)diff1) <= (double)g_eps_0f1b174) {
            return idx + 1;
        }
    }

    int newCount = oldCount + 1;
    if (newCount != oldCount) {
        Resize(newCount);
    }

    for (int i = last; i >= idx; --i) {
        data[i + 1] = data[i];
    }

    int ins = idx + 1;
    Key_6ecdd0* p = &data[ins];
    if (ins < oldCount) {
        float dt = (float)((double)p[1].t - (double)t);
        float v1 = (float)((double)(float)((double)p[1].t - (double)p->t) * (double)p->m + (double)p->v);
        float v0 = (float)((double)(float)((double)t - (double)p->t) * (double)p->m + (double)p->v);
        p->InitSpan(t, v0, v1, dt);
    } else {
        float d = (float)((double)t - (double)p->t);
        float v1 = (float)((double)(float)((double)d + 1.0) * (double)p->m + (double)p->v);
        float v0 = (float)((double)d * (double)p->m + (double)p->v);
        p->InitSpan(t, v0, v1, 1.0f);
    }
    return ins - 1;
}
