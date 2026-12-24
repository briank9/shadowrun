// STATUS: MATCH
// DOES: [Characters] Returns the present eye height: standing, crouching (a little higher while walking) or dead, with a smooth change between them.
// NAME: sr::Biped::GetEyeHeight
struct Params {
    char pad[0x5a4];
    float normal, alternate, low;
};
struct HandleEntry { Params* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Params* Resolve(HandleEntry* p, unsigned handle)
{
    volatile HandleEntry* q = p;
    Params* obj = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.obj = obj;
    unsigned id = handle;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = id;
    if (a == b) return entry.obj;
    return 0;
}

struct PairArray { void ReadPairAt(int index, float* x, float* y); };
struct PairHandle { PairArray* ResolveSlot(); };
struct Source {
    char pad[0x2e0];
    PairHandle pairs;
    bool Enabled() {
        typedef bool (__thiscall *Fn)(Source*);
        return (*(Fn**)this)[32](this);
    }
};
struct SourceHandle { Source* Get(); };
struct Curve { float Evaluate(float t); };

namespace sr {
struct Biped {
    char pad0[0x1c];
    unsigned handle;
    char pad20[0xbf8 - 0x20];
    Curve curve;
    char padBF9[0xc10 - 0xbf9];
    float start, target, elapsed, duration;
    char padC20[0xcf2 - 0xc20];
    bool active;
    char padCF3[0xf90 - 0xcf3];
    SourceHandle source;

    bool IsValueBelowThreshold(Params*);
    float ComputeAngleFromVector(Params*);
    float vfBD();
};
}

// FUNCTION: 007af570
float sr::Biped::vfBD()
{
    Params* p = Resolve(&g_HandleTable[handle & 0xffff], handle);
    float value = target;
    if (IsValueBelowThreshold(p)) {
        if (duration == 0.0f || elapsed > duration)
            return p->low;
    } else if (active) {
        float amount = ComputeAngleFromVector(p);
        if (amount > 0.5f)
            amount = 0.5f;
        float limit = 0.9f;
        Source* src = source.Get();
        if (src && src->Enabled()) {
            PairArray* pairs = src->pairs.ResolveSlot();
            if (pairs) {
                float first;
                pairs->ReadPairAt(0, &first, &limit);
            }
        }
        amount /= limit;
        if (amount > 1.0f)
            amount = 1.0f;
        if (duration == 0.0f) {
            float alt = p->alternate;
            return alt + amount * (p->normal - alt);
        }
        value = p->alternate + (p->normal - p->alternate) * amount;
    }
    if (duration != 0.0f && elapsed <= duration) {
        float t = curve.Evaluate(elapsed / duration);
        return (1.0f - t) * start + value * t;
    }
    return p->normal;
}
