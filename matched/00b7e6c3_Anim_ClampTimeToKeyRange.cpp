// STATUS: MATCH
// DOES: [Animation] Moves a timeline to a new time (clamped or looped to its frame range), interpolates every property between the two keyframes around it and sends the start and end notifications.
// NOTE: J_ (same value in both arms) is a no-code knob for the base/index order of two addresses, probably not original source; the two static helpers only stand in for 00b7e095 and 00b7e201 to get their register calling convention.
// FLAGS: /O1 /Oy- /Gy
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct XUIVariant { int type; int value; int pad[3]; };
struct Pt { float x, y; };
struct Key {
    unsigned frame; // +0
    int interp; // +4
    Pt p0; // +8
    Pt p1; // +0x10
    XUIVariant* values; // +0x18
};
struct PropInfo { unsigned char flags; char pad[3]; int id; };
struct PropObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
                 virtual void SetValue(int id, int arg, XUIVariant* v); };
struct Prop { PropObj* obj; PropInfo* info; int arg; };
struct Timeline {
    unsigned flags; // +0
    int startFrame; // +4
    int endFrame; // +8
    int loop; // +c
    int pad10;
    int eventFrame; // +14
    int handle; // +18
    int keyCount; // +1c
    Key* keys; // +20
    int altEnd; // +24
    int pad28, pad2c;
    float cur; // +30
    int propCount; // +34
    Prop* props; // +38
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
static __declspec(noinline) int __stdcall Anim_LerpValue(XUIVariant* out, const XUIVariant* from, const XUIVariant* to, float t)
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
    float start = tl->startFrame * (double)16.666666f;
    float end = tl->endFrame * (double)16.666666f;
    if (end < 0.0f) end = tl->altEnd * (double)16.666666f;
    int fire = 0; int update = 1; if (tl->eventFrame >= 0 && tl->eventFrame * (double)16.666666f - (double)0.1f <= t) fire = 1;
    if (end + (double)0.1f < t) {
        if (!tl->loop) {
            update = 0;
            tl->cur = end;
        } else {
            float nt = t + start - end - (double)16.666666f;
            tl->cur = nt;
            if (nt < start) tl->cur = start;
        }
    } else {
        tl->cur = t;
    }
    int last = n - 1;
    for (int i = last; i >= 0; i--) {
        if ((float)tl->keys[i].frame * (double)16.666666f - (double)0.1f <= tl->cur) {
            int next = i + 1;
            if (next >= tl->keyCount) next = n - 1;
            if (i < 0 || i >= tl->keyCount || next < 0 || next >= tl->keyCount) break;
            Key* k = &tl->keys[i];
            float frac;
            if (next != i) {
                float den = (float)(tl->keys[next].frame - k->frame) * (double)16.666666f;
                frac = (tl->cur - (float)k->frame * (double)16.666666f) / den;
                if (frac < 0.0f) frac = 0.0f;
            } else {
                frac = 0.0f;
            }
            if (k->interp == 2) frac = Bezier_EvalCubic(&k->p0, &k->p1, frac);
            for (int j = 0; j < tl->propCount; j++) {
                XUIVariant v;
                Variant_ZeroTypeAndValue(&v);
                if (!(tl->props[j].info->flags & 0x20) ||
                    (update && Absf(tl->cur - (float)J_(tl->keys)[i].frame * (double)16.666666f) <= (double)0.1f)) {
                    XUIVariant* val;
                    if (k->interp == 1)
                        val = &J_(tl->keys)[i].values[j];
                    else if (Anim_LerpValue(&v, &tl->keys[i].values[j], &tl->keys[next].values[j], frac))
                        val = &v;
                    else
                        val = &J_(tl->keys)[i].values[j];
                    if (tl->props[j].obj) tl->props[j].obj->SetValue(tl->props[j].info->id, tl->props[j].arg, val);
                    else Handle_ResolveAndWrite(tl->handle, tl->props[j].info->id, tl->props[j].arg, val);
                }
                Variant_ResetHandle(&v);
            }
            if (tl->flags & 2) {
                Xui_ApplyAndRelease(tl, 0x14);
                tl->flags &= ~2;
            }
            break;
        }
    }
    if (fire) Xui_ApplyAndRelease(tl, 0xf);
}
