// STATUS: 56.6% (check.py stops at the jump table) everything identical except: our compiler tail-merges the identical switch case 1/3 Lerp bodies, the original keeps two copies with slightly different register choices. real size 1304 (TSV 827)
struct CritSec { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CritSec* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CritSec* cs);

struct Vec2 { float x, y; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;                  // 0x126deec

struct WStr {
    wchar_t* s;
    bool IsBlank() const;   // 0x466dc0
};

struct __declspec(align(16)) Rec {
    int type;
    WStr name;
    double t0, t1, t2;
    Vec4 a;
    double period;
    Vec4 b;
    Rec& operator=(const Rec& o);   // 0x907670
};

struct Motion {
    void GetScaledVelocity(unsigned idx, WStr* str, Vec2* out, float scale);   // 0x78ce90
    void Add(unsigned idx, Vec2* p, WStr* str, Vec4* color, int mode, float f); // 0x78d000
};

namespace sr {
struct HUDElement {
    char pad_0[0xc];
    bool flag_0c;
    char pad_d[0xb];
    Motion* owner;          // +0x18
    void ComputeLayoutX(Vec2* p);                   // 0x79d120
};
struct HUDTextContainer : HUDElement {
    char pad_1c[0xb0 - 0x1c];
    int mode;               // +0xb0
    unsigned idx;           // +0xb4
    int pad_b8;
    int count;              // +0xbc
    int pad_c0;
    float fade;             // +0xc4
    double last;            // +0xc8
    Rec** entries;          // +0xd0
    Rec* elems;             // +0xd4
    CritSec cs;             // +0xd8
    float f0;               // +0xf0
    void vf0F();
};

// FUNCTION: 00907a10
void HUDTextContainer::vf0F()
{
    last = g_clock->now;
    if (!flag_0c)
        return;
    EnterCriticalSection(&cs);
    for (int i = 0; i < count; i++)
        elems[i] = *entries[i];
    LeaveCriticalSection(&cs);
    Vec2 t;
    ComputeLayoutX(&t);
    Vec2 pos = t;
    Vec2 size;
    Vec4 color;
    for (int i = 0; i < count; i++) {
        Rec* e = &elems[i];
        if (e->type == 0) {
            if (i == 0 && !e->name.IsBlank()) {
                owner->GetScaledVelocity(idx, &e->name, &size, 1.0f);
                pos.y += size.y;
            }
            continue;
        }
        double age = g_clock->now - e->t0;
        if (e->period > 0.0) {
            Vec4 b;
            b.x = e->b.x; b.y = e->b.y; b.z = e->b.z; b.w = e->b.w;
            Vec4 a;
            a.x = e->a.x; a.y = e->a.y; a.z = e->a.z; a.w = e->a.w;
            float f = (float)((g_clock->now - e->t1) / e->period);
            float fr = f - (float)(int)f;
            float frac = fr * 4.0;
            float t, s;
            switch ((int)frac) {
            case 0:
                color.x = a.x; color.y = a.y; color.z = a.z; color.w = a.w;
                break;
            case 1:
                t = frac - 1.0;
                s = 1.0 - t;
                color.x = s * a.x + t * b.x;
                color.y = s * a.y + b.y * t;
                color.z = a.z * s + b.z * t;
                color.w = s * a.w + b.w * t;
                break;
            case 2:
                color.x = b.x; color.y = b.y; color.z = b.z; color.w = b.w;
                break;
            case 3:
                t = (3.0 - frac) + 1.0;
                s = 1.0 - t;
                color.x = s * a.x + t * b.x;
                color.y = s * a.y + b.y * t;
                color.z = s * a.z + b.z * t;
                color.w = s * a.w + t * b.w;
                break;
            }
        } else {
            color.x = e->a.x; color.y = e->a.y; color.z = e->a.z; color.w = e->a.w;
        }
        if (e->type == 2 || mode == 2) {
            double t2 = e->t2;
            if (age > fade + t2)
                continue;
            if (age > t2)
                color.w = (1.0 - (float)((age - t2) / fade)) * color.w;
        } else if (e->type == 1) {
            if (mode != 3) {
                if (age > 0.1) {
                    owner->GetScaledVelocity(idx, &e->name, &size, 1.0f);
                    pos.y += size.y;
                    continue;
                }
            } else if (age > 0.001) {
                continue;
            }
        }
        owner->GetScaledVelocity(idx, &e->name, &size, 1.0f);
        if (mode == 1 || mode == 2)
            owner->Add(idx, &pos, &e->name, &color, 2, 1.0f);
        else
            owner->Add(idx, &pos, &e->name, &color, 0, 1.0f);
        if (mode == 3) {
            if (size.y > 1.0f)
                f0 = size.y;
            pos.y += f0;
        } else {
            pos.y += size.y;
        }
    }
}
}
