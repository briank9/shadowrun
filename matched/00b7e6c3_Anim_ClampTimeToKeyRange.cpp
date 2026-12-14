// STATUS: 47.9% structure, x87 code and callee register ABI match; register allocation differs (values offset kept in memory, 0 cached in ebx; original keeps offset in ebx, next in dead t slot)
// FLAGS: /O1 /Oy- /Gy
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct XUIVariant { int type; int value; int pad[3]; };
struct Pt { float x, y; };
struct Key {
    unsigned frame;      // +0
    int interp;          // +4
    Pt p0;               // +8
    Pt p1;               // +0x10
    XUIVariant* values;  // +0x18
};
struct PropInfo { unsigned char flags; char pad[3]; int id; };
struct PropObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                 virtual void SetValue(int id, int arg, XUIVariant* v); };
struct Prop { PropObj* obj; PropInfo* info; int arg; };
struct Timeline {
    unsigned flags;   // +0
    int startFrame;   // +4
    int endFrame;     // +8
    int loop;         // +c
    int pad10;
    int eventFrame;   // +14
    int handle;       // +18
    int keyCount;     // +1c
    Key* keys;        // +20
    int altEnd;       // +24
    int pad28, pad2c;
    float cur;        // +30
    int propCount;    // +34
    Prop* props;      // +38
};

void __stdcall Variant_ZeroTypeAndValue(XUIVariant* v);
void __stdcall Variant_ResetHandle(XUIVariant* v);
void __stdcall Handle_ResolveAndWrite(int h, int id, int arg, XUIVariant* v);
void __stdcall Xui_ApplyAndRelease(Timeline* t, int msg);

static __declspec(noinline) float __stdcall Bezier_EvalCubic(const Pt* a, const Pt* b, float t)
{
    float u = 1.0f - t;
    return (float)(3.0 * u * u * t * a->y + 3.0 * u * t * t * b->y + t * t * t);
}

void __stdcall Variant_SetFloat(XUIVariant* v, float f);
void __stdcall Variant_SetInt(XUIVariant* v, int f);
void __stdcall Variant_SetVec(XUIVariant* v, float* f);
static __declspec(noinline) int __stdcall Anim_LerpValue(const XUIVariant* from, const XUIVariant* to, XUIVariant* out, float t)
{
    switch (from->type) {
    case 2: Variant_SetInt(out, (int)((to->value - from->value) * t + from->value)); break;
    case 4: Variant_SetFloat(out, (*(float*)&to->value - *(float*)&from->value) * t + *(float*)&from->value); break;
    case 7: { float v[3];
        v[0] = (*(float*)&to->value - *(float*)&from->value) * t + *(float*)&from->value;
        v[1] = (*(float*)&to->pad[0] - *(float*)&from->pad[0]) * t + *(float*)&from->pad[0];
        v[2] = (*(float*)&to->pad[1] - *(float*)&from->pad[1]) * t + *(float*)&from->pad[1];
        Variant_SetVec(out, v); break; }
    default: return 0;
    }
    return 1;
}

static __forceinline float Absf(float d) { return (float)fabs(d); }

// FUNCTION: 00b7e6c3
void __stdcall Anim_ClampTimeToKeyRange(Timeline* tl, float t)
{
    int n = tl->keyCount;
    if (n < 1) return;
    float start = tl->startFrame * 16.666666;
    float end = tl->endFrame * 16.666666;
    if (end < 0.0f) end = tl->altEnd * 16.666666;
    int ev = tl->eventFrame;
    int fire = 0;
    int update = 1;
    if (ev >= 0 && ev * 16.666666 - 0.1 <= t) fire = 1;
    if (end + 0.1 < t) {
        if (!tl->loop) {
            update = 0;
            tl->cur = end;
        } else {
            float nt = t + start - end - 16.666666;
            tl->cur = nt;
            if (nt < start) tl->cur = start;
        }
    } else {
        tl->cur = t;
    }
    int last = n - 1;
    int i = last;
    if (i >= 0) {
      Key* keys = tl->keys;
      do {
        if (keys[i].frame * 16.666666 - 0.1 <= tl->cur) {
            {int next = i + 1;
            if (next >= tl->keyCount) next = last;
            if (i < 0 || i >= tl->keyCount || next < 0 || next >= tl->keyCount) break;
            Key* k = &keys[i];
            float frac;
            if (next != i) {
                float den = (unsigned)(keys[next].frame - k->frame) * 16.666666;
                frac = (tl->cur - k->frame * 16.666666) / den;
                if (frac < 0.0f) frac = 0.0f;
            } else {
                frac = 0.0f;
            }
            if (k->interp == 2) frac = Bezier_EvalCubic(&k->p0, &k->p1, frac);
            for (int j = 0; j < tl->propCount; j++) {
                XUIVariant v;
                Variant_ZeroTypeAndValue(&v);
                if (!(tl->props[j].info->flags & 0x20) ||
                    (update && Absf(tl->cur - tl->keys[i].frame * 16.666666) <= 0.1)) {
                    XUIVariant* val;
                    if (k->interp == 1)
                        val = &tl->keys[i].values[j];
                    else if (Anim_LerpValue(&tl->keys[i].values[j], &tl->keys[next].values[j], &v, frac))
                        val = &v;
                    else
                        val = &tl->keys[i].values[j];
                    Prop* p = &tl->props[j];
                    PropObj* o = p->obj;
                    if (o)
                        o->SetValue(p->info->id, p->arg, val);
                    else
                        Handle_ResolveAndWrite(tl->handle, p->info->id, p->arg, val);
                }
                Variant_ResetHandle(&v);
            }
            if (tl->flags & 2) {
                Xui_ApplyAndRelease(tl, 0x14);
                tl->flags &= ~2;
            }}
            break;
        }
        i--;
      } while (i >= 0);
    }
    if (fire) Xui_ApplyAndRelease(tl, 0xf);
}
