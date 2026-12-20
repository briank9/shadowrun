// FUNCTION: 00a94ff0
// STATUS: PARTIAL
// FLAGS: /O1 /Gy
#include <intrin.h>
extern "C" void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitor_195b8f8;
struct MonStream { char pad[4]; char* cur; char pad2[4]; char* end; };
__forceinline void MonBegin2(unsigned int a, unsigned int b) {
    MonStream* s = (MonStream*)TlsGetValue(g_tlsMonitor_195b8f8);
    if (s->cur < s->end) {
        unsigned int* p = (unsigned int*)s->cur;
        p[0] = a; p[3] = b;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        s->cur = (char*)(p + 4);
    }
}
__forceinline void MonEnd(unsigned int a) {
    MonStream* s = (MonStream*)TlsGetValue(g_tlsMonitor_195b8f8);
    if (s->cur < s->end) {
        unsigned int* p = (unsigned int*)s->cur;
        p[0] = a;
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        s->cur = (char*)(p + 3);
    }
}
struct Vec3 { float x, y, z, w; };
struct Motion { char pad[0x40]; Vec3 p40; Vec3 p50; float f5c; char pad60[0x3c]; float f9c; float fa0; };
struct CdBody { char pad[0x08]; Motion* motion; };
struct Input { char pad[0x04]; float f04; char pad08[0x18]; float f20; float f24; float f28; };
struct hkGskfAgent {
    char pad00[0x18];
    float f18;
    char pad1c[0x04];
    Vec3 v20; // f20, f24, f28, f2c
    void Fallback(CdBody* a, CdBody* b, Input* inp, void* out);
    void vf05(CdBody* a, CdBody* b, Input* inp, void* out);
};
void hkGskfAgent::vf05(CdBody* a, CdBody* b, Input* inp, void* out) {
    MonBegin2(0xfcf1d8, 0xfce7f4);
    if (f18 == inp->f20) {
        Motion* ma = a->motion;
        Motion* mb = b->motion;
        float dt = inp->f28;
        float da[3] = { ma->p40.x - ma->p50.x, ma->p40.y - ma->p50.y, ma->p40.z - ma->p50.z };
        float db[3] = { mb->p50.x - mb->p40.x, mb->p50.y - mb->p40.y, mb->p50.z - mb->p40.z };
        float sa = dt * ma->f5c;
        float sb = dt * mb->f5c;
        float vx = da[0] * sa + db[0] * sb;
        float vy = da[1] * sa + db[1] * sb;
        float vz = da[2] * sa + db[2] * sb;
        float w = (dt * ma->f9c) * (dt * mb->f9c) + ma->fa0 * mb->fa0;
        if (v20.w >= inp->f04) {
            float dot = v20.x * vx + v20.y * vy + v20.z * vz + w;
            v20.w -= dot;
            if (v20.w >= inp->f04) {
                goto done;
            }
        }
    }
    MonEnd(0xfce7e0);
    f18 = inp->f24;
    Fallback(a, b, inp, out);
done:
    MonEnd(0xfc9640);
}
