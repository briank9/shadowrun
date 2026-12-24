// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Adds a marker to the HUD of a player: fixed at a place in the world or attached to an object, with text, marker type, colours and how long it stays; returns its number.
// NAME: sr::HUDNavPoint::Add
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Text {
    long* p;
    Text() : p(0) {}
    void operator=(const Text& src) {
        if (p && !InterlockedDecrement(p - 1))
            Mem_FreeOrRelease(p - 1, g_heap);
        p = src.p;
        if (p) InterlockedIncrement(p - 1);
    }
};

struct Vec3 {
    float x, y, z;
    void operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};
struct Color {
    float r, g, b, a;
    void operator=(const Color& v) { r = v.r; g = v.g; b = v.b; a = v.a; }
};
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct Owner { int unk, id; };
struct Point {
    int id, state, owner;
    Text label;
    Vec3 position;
    int mode;
    Color colors[4];
    double start; volatile double a; double b, c, d, last;
    volatile bool flagA, flagB, attached, flagD, flagE;
    char pad95[11];
    Point() : owner(0) {}
    static void* operator new(unsigned int n) {
        void* p = Mem_AllocWithTlsHeap(n, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
};

struct Points {
    int allocator;
    Point **first, **last, **end;
    unsigned size() const { return first == 0 ? 0 : last - first; }
    unsigned capacity() const { return first == 0 ? 0 : end - first; }
    struct Iter { Point** ptr; Iter(Point** p) : ptr(p) {} };
    void Insert(Iter where, unsigned count, Point* const& v);
    void Append(Point* record, Point* const& v) {
        if (size() < capacity()) { Point** dst = last; *dst = record; last = dst + 1; }
        else Insert(Iter(last), 1, v);
    }
};

struct HUDNavPoint {
    char pad[0xb0];
    Points points;
    char padC0[0x10];
    int nextId;
    int Add(Owner*, const Text&, const Vec3&, int, const Color&, const Color&,
            const Color&, const Color&, double, double, double, double, bool, bool);
};

// FUNCTION: 00901870
int HUDNavPoint::Add(Owner* owner, const Text& label, const Vec3& pos, int mode,
                     const Color& c1, const Color& c2, const Color& c3, const Color& c4,
                     double a, double b, double c, double d, bool flagA, bool flagB)
{
    Point* p = new Point;
    p->id = nextId++;
    Point* entry = p;
    p->state = 0;
    if (owner) p->owner = owner->id;
    else p->owner = 0;
    p->attached = owner != 0;
    p->label = label;
    p->position = pos;
    p->mode = mode;
    p->colors[0] = c1;
    p->colors[1] = c2;
    p->colors[2] = c3;
    p->colors[3] = c4;
    const double& now = g_clock->now;
    p->start = now;
    p->a = a;
    p->b = b;
    p->c = c;
    p->d = d;
    p->last = now;
    p->flagA = flagA;
    p->flagB = flagB;
    p->flagD = false;
    p->flagE = false;
    points.Append(p, entry);
    return nextId - 1;
}
