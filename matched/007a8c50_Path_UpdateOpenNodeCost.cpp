// STATUS: 28.6% structure/calls/float code right; frame 0x10 too big (orig shares key slot with val/t and Lookup temp with cb/LookRes), this/map in edi/esi vs ebx/edi
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void __cdecl Vec4_FromVec3(Vec4* dst, const Vec3* src);   // 0x609fd0

struct Entry {
    float time;      // +0x10 in node
    float f14;
    int target;
    unsigned stamp;
    int handle;
    Entry() : time(0), f14(0), target(-1), stamp(0), handle(-1) {}
};
struct Node { Node* l; Node* p; Node* r; unsigned key; Entry v; };
struct iterator {
    Node* _Ptr;
    iterator() {}
    iterator(Node* p) : _Ptr(p) {}
    iterator(const iterator& o) : _Ptr(o._Ptr) {}
    bool operator==(const iterator& o) const { return _Ptr == o._Ptr; }
    bool operator!=(const iterator& o) const { return _Ptr != o._Ptr; }
};
struct Map;
struct Lookup { Map* m_map; iterator m_it; iterator m_end; Lookup(const Lookup& o) : m_map(o.m_map), m_it(o.m_it), m_end(o.m_end) {} Node* Get() const { Node* r = 0; if (m_map) r = m_it._Ptr; return r; } };
struct Map {
    int comp;
    Node* _Myhead;
    iterator find(const unsigned& k);   // 0x7a8510
    Entry& operator[](const unsigned& k);      // 0x7a8b80
    Lookup MakeLookup(const unsigned& k);   // 0x7a8910
    iterator end() { return iterator(_Myhead); }
};

struct Obj;
struct Sub60 { int Get(); };                   // 0x4ce200
struct Obj { char pad[0x60]; Sub60 s; };
struct Handle { int h; Obj* Resolve(); };      // 0x5bf270
struct LookRes { int a; Handle h; };
struct Other { int Get(); };                   // 0x4807b0
struct Table {
    int Lookup(int h, LookRes* out);           // 0x585340
    int Push(int a, int b, Vec4* p0, Vec4* p1, int c);   // 0x585030
};
extern Table* g_table;

struct PathNode { char pad[0xac]; unsigned stamp; char pad2[0xf0 - 0xb0]; };

struct Path {
    char pad_0[0xfc];
    unsigned stamp;          // +0xfc
    char pad_100[0x10c - 0x100];
    PathNode* nodes;         // +0x10c
    char pad_110[0x288 - 0x110];
    unsigned pending;        // +0x288
    int pad_28c;
    float now;               // +0x290
    Map map;                 // +0x294
    void GetCenter(int idx, Vec3* out);        // 0x7a6cb0
    float UpdateOpenNodeCost(int a, int b, Other* c);
    __forceinline float Fraction(Entry* e) {
        float t = (e->f14 - now) * 4.0;
        if (e->target == 0)
            t = 1.0 - t;
        if (t < 0.0f) t = 0.0f;
        else if (t > 1.0f) t = 1.0f;
        return t;
    }
};

// FUNCTION: 007a8c50
float Path::UpdateOpenNodeCost(int a, int b, Other* c)
{
    Node* n = 0;
    {
        unsigned key = (a << 16) + b;
        Node* f = map.find(key)._Ptr;
        if (f != map._Myhead) {
            n = f;
        } else {
            map[key] = Entry();
            n = map.MakeLookup(key).Get();
        }
    }
    Entry* e = &n->v;
    if (now >= e->time || e->handle != -1) {
        if (e->handle != -1) {
            LookRes r;
            r.h.h = 0;
            int res = g_table->Lookup(e->handle, &r);
            if (res != 0 && res != 1) {
                e->handle = -1;
            } else {
                int val = res == 0;
                if (val) {
                    Obj* o = r.h.Resolve();
                    if (o) {
                        if (o->s.Get() == c->Get())
                            val = 0;
                    }
                }
                e->time = now + 0.25;
                e->stamp = stamp;
                int old = e->target;
                if (val != old) {
                    if (old == -1) {
                        e->target = val;
                        e->f14 = now;
                        e->handle = -1;
                        goto done;
                    }
                    float t = (e->f14 - now) * 4.0;
                    if (old == 0)
                        t = 1.0 - t;
                    if (t < 0.0f) t = 0.0f;
                    else if (t > 1.0f) t = 1.0f;
                    if (old != 0)
                        t = 1.0 - t;
                    e->f14 = t * 0.25 + now;
                    e->target = val;
                }
                e->handle = -1;
            }
        } else {
            unsigned st = e->stamp;
            if (st != 0 && st >= nodes[a].stamp && st >= nodes[b].stamp) {
                e->time = now + 0.25;
            } else if (pending > 0) {
                pending--;
                Vec3 ca, cb;
                GetCenter(a, &ca);
                GetCenter(b, &cb);
                Vec4 pa, pb;
                Vec4_FromVec3(&pa, &ca);
                Vec4_FromVec3(&pb, &cb);
                e->handle = g_table->Push(1, 0xffff, &pa, &pb, 0);
            }
        }
    }
done:
    {
        float t = (e->f14 - now) * 4.0;
        if (e->target == 0)
            t = 1.0 - t;
        if (t < 0.0f) t = 0.0f;
        else if (t > 1.0f) t = 1.0f;
        return t;
    }
}
