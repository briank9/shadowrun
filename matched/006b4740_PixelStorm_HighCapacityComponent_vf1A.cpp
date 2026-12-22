// STATUS: 99.6%
// Per-frame particle update. All instructions equal; only two 4-byte stack slots are swapped (the emitter pointer in
// both loops and the particle prefetch limit pEnd). Notes: matched/scratch/hard_006b4740/notes.md
// DOES: [Effects] Per-frame update of a particle effect: spawns, moves, colours and respawns its particles, including ribbon trails.
#include <xmmintrin.h>
#include <math.h>
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);
extern const float g_zero, g_one;
struct Timer { char pad[0x30]; double now; };
struct View { char pad[0x30]; float distance; float D() const { return distance; } };
extern Timer* g_timer;
extern View* g_view;
int Rand_LaggedFibonacci(); // 006e6090
float RandScaled(); // 006b3bb0

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return (&x)[i]; } const float& operator[](int i) const { return (&x)[i]; } float At(int i) const { return (&x)[i]; }
 void CopyFrom(const Vec3& o) { float* d = &x; const float* e = &o.x; *d++ = *e++; *d++ = *e++; *d = *e; }
};
struct Color {
    float r, g, b, a;
    Color() {}
    Color(float x, float y, float z, float w) : r(x), g(y), b(z), a(w) {}
    Color& operator=(const Color& o) { r=o.r; g=o.g; b=o.b; a=o.a; return *this; }
    static const Color& Default() {
        static Color value(g_zero, g_zero, g_zero, g_one);
        return value;
    }
};
struct __declspec(align(16)) Frame { Vec3 x, y, z, origin; };
struct Parent { char pad[0x90]; Frame transform; };
struct Bounds { Vec3 size, pos; float radius; Color color; Color extra; };
struct Sphere { Vec3 c; float r; Sphere() {} Sphere(const Vec3& a, float b) : c(a), r(b) {} Sphere(const Sphere& o) : c(o.c), r(o.r) {} Sphere& operator=(const Sphere& o) { c = o.c; r = o.r; return *this; } void Set(const Vec3& a, float b) { c = a; r = b; } };
struct Particle {
    Vec3 pos, previous;
    float birth, extra[3];
    unsigned color;
    float random;
    Particle& operator=(const Particle&); // 006b3c50
};
struct State { int index; float inverse; char alive; };
struct HighCapacityComponent;
struct Ref {
    unsigned id;
    Ref(HighCapacityComponent*); // 006b4080
    Ref& Assign(const Ref&); Ref(const Ref& o) { Assign(o); } // 0049aff0
    ~Ref(); // 0040155f
};
struct Handle { unsigned id; Handle(const Handle& h) : id(h.id) {} };
struct Context { char pad[0x18]; float* data; float dt; char p20[0x10]; Handle handle; };
struct Def;
#define V4(n) virtual void f##n##0(); virtual void f##n##1(); virtual void f##n##2(); virtual void f##n##3()
struct Emitter {
    V4(a); V4(b); V4(c);
    virtual void c0(); virtual void c1();
    virtual void Spawn(Frame*, float, Def*, Particle*, State*, Handle, Ref);
    virtual void GetBounds(Bounds*, Def*);
};
struct EmitterRef { unsigned id; Emitter* Get(); };
struct Def {
    char pad[0x70];
    Color a, b;
    char p90[0x20];
    Color base;
    char pc0[0x34];
    float slope, bias;
    char pfc[0x34];
    int kind, width, variants, unused, resource, extra;
    EmitterRef emitter;
    char p14c[0x11];
    char distanceScale;
};
struct HighCapacityComponent {
    V4(a); V4(b); V4(c); V4(d); V4(e); V4(f);
    virtual void g0();
    virtual void Restart(Context*);
    virtual char vf1A(Context*);
    virtual void g3();
    virtual void Stop();
    virtual char Done();
    char pad[0xe8];
    float data[16];
    unsigned short count;
    char p132[10];
    Parent* parent;
    char p140[16];
    Sphere sphere;
    Color shade;
    Vec3 size;
    float p17c;
    unsigned m_active : 1, m_repeat : 1;
    bool IsActive() const { return m_active; }
    bool IsRepeating() const { return m_repeat; }
    char p184[0x6c];
    double prev;
    float progress, rate, value;
    short active;
    char p206[0x12];
    float frequency, spawnCount, delay, elapsed;
    char started, gotFirst;
    char p22a[0x16];
    Color tint;
    Vec3 start;
    char p25c[8];
    unsigned* colors;
    int TakeSpawns() { int n = int(spawnCount); spawnCount -= float(n); return n; }
    float scale;
    Def* def;
    Particle *particles, *unused, *next, *end, *last;
    State* states;
    int lastIndex;
    Handle handle;
};
#undef V4

inline void Prefetch(char*& ahead, char* limit) {
    if (ahead < limit) {
        _mm_prefetch(ahead, _MM_HINT_T0);
        ahead += 128;
    }
}

// FUNCTION: 006b4740
char HighCapacityComponent::vf1A(Context* ctx) {
    if (!IsActive()) return false;
    Frame frame = parent->transform;
    Bounds bounds;
    bounds.pos = frame.origin;
    bounds.color = Color::Default();
    def->emitter.Get()->GetBounds(&bounds, def);
    const float r = bounds.size.Length();
    shade = bounds.color;
    size = bounds.size;
    sphere.Set(bounds.pos, r);
    if (!def->width || !def->resource) return IsActive();

    memcpy_s(data, sizeof(data), ctx->data, sizeof(data));
    data[0] = progress;
    data[1] = value;
    ctx->dt = float(g_timer->now - prev);
    prev = g_timer->now;
    if (!started) {
        elapsed = ctx->dt + elapsed;
        if (elapsed < delay) {
            active = 1;
            return IsActive();
        }
        started = true;
    }
    tint = def->base;
    if (ctx->data[11] > 0.5f) {
        tint.r = def->a.r * tint.r;
        tint.g = def->a.g * tint.g;
        tint.b = def->a.b * tint.b;
        tint.a = def->a.a * tint.a;
    }
    else if (ctx->data[13] > 0.5f) {
        tint.r = def->b.r * tint.r;
        tint.g = def->b.g * tint.g;
        tint.b = def->b.b * tint.b;
        tint.a = def->b.a * tint.a;
    }
    float mult = 1.0f;
    if (def->distanceScale) mult = def->slope * g_view->D() + def->bias;
    spawnCount = frequency * ctx->dt * mult + spawnCount;
    if (def->kind == 3 && spawnCount > 1.0f) spawnCount = 1.0f;
    if (progress >= 1.0f) spawnCount = 0.0f;
    float now = float(g_timer->now);
    int amount = TakeSpawns();
    short has = 0;
    handle = ctx->handle;
    {
        Ref ref(this);
        lastIndex = 0;
        if (particles) {
            Particle* p = particles;
            State* s = states;
            char* pEnd = (char*)(p + count);
            _mm_prefetch((char*)p, _MM_HINT_T0);
            _mm_prefetch((char*)s, _MM_HINT_T0);
            char* pNext = (char*)p + 128;
            char* sEnd = (char*)(s + count);
            char* sNext = (char*)s + 128;
            if (def->kind == 3) {
                Vec3 previous(0, 0, 0);
                for (int i = 0; i < count; p += 2, s += 2, i += 2) {
                    Prefetch(pNext, pEnd);
                    Prefetch(sNext, sEnd);
                    float delta = now - p->birth;
                    float age = s->inverse * delta;
                    if (age > 1.0f) {
                        if (s->alive) {
                            end = p + 2;
                            s->alive = false;
                        }
                        Emitter* e = def->emitter.Get();
                        if (amount && (p == next || last == next)) {
                            e->Spawn(&frame, now, def, p, s, handle, ref);
                            int r = Rand_LaggedFibonacci();
                            s->index = r % (def->variants - 1) * def->width;
                            p->random = RandScaled();
                            --amount;
                            if (!gotFirst) {
                                gotFirst = true;
                                start = p->pos;
                            }
                            if (i == count - 2) {
                                *particles = *p;
                                next = particles + 2;
                            } else next = p;
                        }
                    } else {
                        if (s->index > (def->variants - 1) * def->width) s->index = 0;
                        has = 1;
                        const unsigned& c = colors[s->index + int(scale * age)]; p->color = c;
                        lastIndex = i - 2;
                        s->alive = true;
                        last = p;
                    }
                    p->previous = previous;
                    Particle& tail = p[1];
                    tail.previous.CopyFrom(previous);
                    tail.color = p->color;
                    previous = p->pos;
                }
            } else {
                for (int i = 0; i < count; ++i, ++p, ++s) {
                    Prefetch(pNext, pEnd);
                    Prefetch(sNext, sEnd);
                    float delta = now - p->birth;
                    float age = s->inverse * delta;
                    if (age > 1.0f) {
                        Emitter* e = def->emitter.Get();
                        if (amount) {
                            e->Spawn(&frame, now, def, p, s, handle, ref);
                            int r = Rand_LaggedFibonacci();
                            s->index = r % (def->variants - 1) * def->width;
                            p->random = RandScaled();
                            --amount;
                        }
                    } else {
                        if (s->index > (def->variants - 1) * def->width) s->index = 0;
                        has = 1;
                        const unsigned& c = colors[s->index + int(scale * age)]; p->color = c;
                    }
                }
            }
        }
    }
    active = has;
    progress = rate * ctx->dt + progress;
    if (progress >= 1.0f) {
        progress = 1.0f;
        if (IsRepeating()) Restart(ctx);
        else if (Done()) Stop();
    }
    return IsActive();
}
