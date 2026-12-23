// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Builds the links of one AI map node: finds nearby nodes, path-finds to each and sorts the routes into direction slots and near and far lists.
#define _SECURE_SCL 0
#include <vector>
#include <new>
#include <math.h>

extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { Vec3 r(*this); r -= v; return r; }
    Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
    float X() const { return x; } float Y() const { return y; } float Z() const { return z; }
    float LengthSq() const { return X()*X() + Y()*Y() + Z()*Z(); }
    Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
    Vec3 operator+(const Vec3& v) const { return Vec3(x + v.x, y + v.y, z + v.z); }
    float Length() const { return sqrtf(LengthSq()); }
};
struct Bounds {
    int type, index, row, col, slot;
    Vec3 pos;
    Bounds();
    Bounds(const Bounds& b) { *this = b; }
    Bounds& operator=(const Bounds&);
    bool operator!=(const Bounds&) const;
};
struct Flags {
    unsigned f0:1, f1:1, f2:1, f3:1;
    Flags() : f0(0), f1(0), f2(0), f3(0) {}
    Flags& operator=(const Flags& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; }
};
struct Waypoint : Bounds { Flags flags; void Set(const Bounds& b, const Flags& f) { Bounds::operator=(b); flags = f; } };
struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);
};
extern const float g_zero, g_epsilon, g_halfPi;

inline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}

__declspec(noinline) Angles& Angles::FromVector(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (Near(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return *this;
}
struct Octant {
    int index;
    Octant() : index(0) {}
    int ToOctant(const Angles&, Octant*);
};

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

typedef std::vector<Waypoint, GameAlloc<Waypoint> > Route;
typedef std::vector<int, GameAlloc<int> > IdList;
struct Position {
    virtual ~Position();
    int data[8];
};
struct Handle { int id; Handle(int); };
struct Request {
    Bounds from, to;
    int pad40[14];
    std::vector<Position, GameAlloc<Position> > positions;
    int pad88[11];
    Request();
    void Begin(const Bounds&, const Bounds&, const Bounds&, const Flags&, const Handle&,
               void*, bool, int, int, float);
};
struct Path {
    int data[0xe0 / 4];
    Route points;
    float cost;
    Bounds from, to;
    __forceinline unsigned Count() const { return points.size(); }
    int tail[(0x1b0 - 0x134) / 4];
    Path();
    ~Path();
    int Find(Request&, int, int);
};

struct Entry {
    int id;
    unsigned packed;
    int rest[86];
};
struct Block { int pad[12]; Entry* items; int rest[3]; };
struct Group { Block* blocks; int count; Block& operator[](int i) { return blocks[i]; } };
struct Range { int kind; float value; };
struct Region {
    Range nearRange;
    int options;
    Range farRange;
    int pad8c[2];
    Range lastRange;
    int rest[14];
};
struct Cell { int pad[2]; unsigned short slots[24]; bool CheckFlags(int, unsigned, const Flags&); };
struct CellBlock { Cell rows[16]; int pad; };
struct Grid {
    int data[6];
    CellBlock* cells;
    int pad1c[5];
    Group groups[2];
    int pad40[14];
    Region regions[2];
    int Tile(const Bounds&);
    bool CheckFlag(const Bounds&);
    bool PositionInfoInit(Vec3&, Vec3&, int, int);
};
struct MapHolder { Grid* map; Grid* Get() const { return map; } };
struct World { int data[0x3c0 / 4]; MapHolder* grid; };
extern World* g_world;
extern Flags g_flags;
extern Bounds g_invalid;
inline Grid* GetGrid() { return g_world->grid->Get(); }
inline int Layer(int type) {
    if (type == 1 || type == 4 || type == 3) return 1;
    return 0;
}
inline Region& Settings(const Bounds& b) {
    Grid* map = GetGrid();
    return map->regions[Layer(b.type)];
}
Entry* Lookup_EntryAddrFromHandle(unsigned handle);
inline Entry* Lookup(unsigned key) {
    unsigned type = key >> 29;
    unsigned index = (key >> 25) & 15;
    unsigned node = key & 0x1ffffff;
    return &GetGrid()->groups[Layer(type)][index].items[node];
}
void Obj_DecodePackedFields(unsigned input, Bounds* b);
inline void Decode(unsigned key, Bounds* b) {
    Entry* entry = Lookup(key);
    Obj_DecodePackedFields(entry->packed, b);
}

struct AIMap {
    int layer, type;
    float height, radius;
    int pad10[4];
    short* blocks;
    void Query(const Vec3&, Bounds&, int);
    void FindNearest(const Bounds*, IdList&, int, float);
    bool HasEnoughNeighbors(const Bounds&);
    bool Check(const Bounds&, const Bounds&, int);
    bool SearchNeighborHits(const Bounds&, const Bounds&, float, int);
    bool Trace(const Bounds&, const Bounds&, const Range&, const int&, float, int, Vec3&, Vec3&);
    bool Search(const Bounds&, const Bounds&, const Range&, const int&, Vec3&, Vec3&);
};
inline Cell& CellAt(AIMap* map, const Bounds& b) { return GetGrid()->cells[map->blocks[b.row]].rows[b.col]; }
inline bool Passable(AIMap* map, const Bounds& b) { return CellAt(map, b).CheckFlags(b.slot, 0xff3, g_flags); }
unsigned Hash_Combine5Fields(const Bounds&);
struct Link {
    int id;
    float cost;
    std::vector<unsigned, GameAlloc<unsigned> > nodes;
    __declspec(noinline) void Evaluate(AIMap*, int, const Route&);
};
struct Node {
    int id;
    unsigned packed;
    Link links[10];
    int padf8[3];
    int nearIds[6], farIds[10], otherIds[6];
    bool TryClaimSlot(AIMap*, const Bounds&, int, int);
    void BuildLinks(AIMap*);
    void BuildLinksInline(AIMap*);
};

// 005ee1e0
void Link::Evaluate(AIMap* map, int key, const Route& input) {
    id = key;
    cost = 0.0f;
    unsigned n = input.size();
    Route path;
    path.insert(path.end(), input.begin(), input.end());
    while (n <= 6) {
        if (path[n - 1].flags.f0) break;
        float longest = 0.0f;
        unsigned split = 6;
        for (unsigned i = 0; i < n - 1; ++i) {
            float dist = (path[i].pos - path[i + 1].pos).Length();
            if (dist > longest) {
                longest = dist;
                split = i;
            }
        }
        if (longest * 0.5f <= map->radius) break;
        Waypoint& a = path[split];
        Waypoint& b = path[split + 1];
        Bounds mid;
        Vec3 p = a.pos + (b.pos - a.pos) * 0.5f;
        map->Query(p, mid, 0);
        if (mid.index == -1) {
            p.y -= map->height;
            map->Query(p, mid, 0);
            if (mid.index == -1) break;
        }
        if (mid.index != map->layer) break;
        if (!Passable(map, mid)) {
            p.y -= map->height;
            map->Query(p, mid, 0);
            if (mid.index == -1 || mid.index != map->layer || !Passable(map, mid)) break;
        }
        if (!map->Check(a, mid, 0) || !map->Check(mid, b, 0)) break;
        Waypoint point;
        point.Set(mid, g_flags);
        path.insert(path.begin() + split + 1, point);
        n = path.size();
    }
    nodes.clear();
    for (unsigned i = 1; i < n; ++i) {
        Waypoint& cur = path[i];
        float dist = (cur.pos - path[i - 1].pos).Length();
        cost += dist;
        if ((CellAt(map, cur).slots[cur.slot] & 0xfff) == 0xff1) cost += dist;
        nodes.push_back(Hash_Combine5Fields(cur));
    }
}

// Inlined into BuildLinks: the extra inline level decides the order of the this/map stack reloads.
__forceinline void Node::BuildLinksInline(AIMap* map) {
    Bounds start;
    Obj_DecodePackedFields(packed, &start);
    bool direct[8] = {false, false, false, false, false, false, false, false};

    // Rank candidates left over after assigning the eight octants and two steep directions.
    Route spare[3];
    int ids[3] = { -1, -1, -1 };
    float costs[3] = { 99999.0f, 99999.0f, 99999.0f };
    IdList nearby;
    nearby.reserve(32);
    map->FindNearest(&start, nearby, 32, map->radius * 4.0 * 4.0 * 4.0);

    for (IdList::iterator it = nearby.begin(); it != nearby.end();) {
        if ((unsigned)*it == packed) { ++it; continue; }
        Bounds end;
        Entry* entry = Lookup_EntryAddrFromHandle(*it);
        Obj_DecodePackedFields(entry->packed, &end);
        Route route;
        Waypoint point;
        point.Set(start, g_flags);
        route.push_back(point);
        Path path;
        Request request;
        Handle handle(0xfe);
        request.Begin(start, end, g_invalid, g_flags, handle, 0, true, 1, 300, 9999.0f);
        if (path.Find(request, 0, 0) == 1) {
            if ((g_world->grid->Get())->Tile(request.to) == 0xff1 && !(g_world->grid->Get())->CheckFlag(request.to)
                && (g_world->grid->Get())->Tile(request.from) != 0xff1
                && fabsf(request.to.pos.y - request.from.pos.y) > map->height * 2.0)
                { ++it; continue; }
            if ((g_world->grid->Get())->Tile(request.to) != 0xff1 && (g_world->grid->Get())->Tile(request.from) == 0xff1
                && !map->HasEnoughNeighbors(request.to))
                { ++it; continue; }

            if (path.Count() < 6) {
                for (int j = 1; j < (int)path.Count(); ++j)
                    route.push_back(path.points[j]);
            } else {
                // Work back from the destination to the farthest reachable waypoint.
                int j = path.Count() - 1;
                int prev = 0;
                Bounds current(start);
                while (current != end) {
                    Waypoint& p = path.points[j];
                    if (map->Check(current, p, 0) || j == prev + 1) {
                        point.Set(p, g_flags);
                        route.push_back(point);
                        current = p;
                        prev = j;
                        j = path.Count() - 1;
                    } else {
                        --j;
                    }
                }
            }
            if (route.size() <= 6 && route.size() > 1) {
                Vec3 delta = end.pos - start.pos;
                Angles angle;
                angle.FromVector(delta);
                angle.distance = delta.Length();
                Octant main, alt;
                main.ToOctant(angle, &alt);
                if (angle.pitch < -1.04719758f) {
                    if (links[8].cost == 0 || links[8].cost > path.cost) {
                        links[8].Evaluate(map, *it, route);
                        goto next;
                    }
                } else if (angle.pitch > 1.04719758f) {
                    if (links[9].cost == 0 || links[9].cost > path.cost) {
                        links[9].Evaluate(map, *it, route);
                        goto next;
                    }
                } else if (main.index < 8) {
                    float cost = path.cost;
                    float a = links[main.index].cost;
                    float b = links[alt.index].cost;
                    bool clear = false;
                    if (map->Check(path.from, path.to, 0)) {
                        cost *= 0.5;
                        clear = true;
                    }
                    if (direct[main.index]) a *= 0.5;
                    if (direct[alt.index]) b *= 0.5;
                    if (a == 0 || a > cost) {
                        links[main.index].Evaluate(map, *it, route);
                        direct[main.index] = clear;
                        goto next;
                    } else if (alt.index != main.index && (b == 0 || b > cost)) {
                        links[alt.index].Evaluate(map, *it, route);
                        direct[alt.index] = clear;
                        goto next;
                    }
                }

                if (path.cost < costs[0]) {
                    spare[2] = spare[1]; ids[2] = ids[1]; costs[2] = costs[1];
                    spare[1] = spare[0]; ids[1] = ids[0]; costs[1] = costs[0];
                    spare[0] = route; ids[0] = *it; costs[0] = path.cost;
                } else if (path.cost < costs[1]) {
                    spare[2] = spare[1]; ids[2] = ids[1]; costs[2] = costs[1];
                    spare[1] = route; ids[1] = *it; costs[1] = path.cost;
                } else if (path.cost < costs[2]) {
                    spare[2] = route; ids[2] = *it; costs[2] = path.cost;
                }
            }
        }
next:
        ++it;
    }
    // Fill any gaps in order of increasing path cost.
    for (int i = 0; i < 10; ++i) {
        if (links[i].cost == 0) {
            if (ids[0] != -1) {
                links[i].Evaluate(map, ids[0], spare[0]);
                ids[0] = -1;
            } else if (ids[1] != -1) {
                links[i].Evaluate(map, ids[1], spare[1]);
                ids[1] = -1;
            } else if (ids[2] != -1) {
                links[i].Evaluate(map, ids[2], spare[2]);
                break;
            }
        }
    }
    // Expand the search for the remaining link types.
    nearby.clear();
    nearby.reserve(256);
    float maxDist = Settings(start).nearRange.value;
    if (Settings(start).farRange.value > maxDist)
        maxDist = Settings(start).farRange.value;
    map->FindNearest(&start, nearby, 256, maxDist * 4.0);
    Range range = Settings(start).nearRange;
    if (Settings(start).nearRange.value > 0) {
        IdList::iterator it = nearby.begin();
        for (int i = 0; i < 6; ++i) {
            for (; it != nearby.end(); ++it) {
                if ((unsigned)*it == packed) continue;
                Bounds end;
                Decode(*it, &end);
                Vec3 a(start.pos), b(end.pos);
                if (map->SearchNeighborHits(start, end, 999.0f, 0) ||
                    map->Trace(start, end, range, Settings(start).options, 9999.0f, 0, a, b)) {
                    bool found = false;
                    for (int j = 0; j < 10; ++j) {
                        if (links[j].id == *it) { found = true; break; }
                    }
                    if (!found && !GetGrid()->PositionInfoInit(a, b, start.type, 0)) {
                        nearIds[i] = *it;
                        ++it;
                        break;
                    }
                }
            }
        }
    }
    if (Settings(start).farRange.value > 0) {
        IdList::reverse_iterator back = nearby.rbegin();
        for (int i = 0; i < 5; ++i) {
            for (; back != nearby.rend(); ++back) {
                if ((unsigned)*back != packed && TryClaimSlot(map, start, *back, i)) {
                    ++back;
                    break;
                }
            }
        }
        IdList::iterator it = nearby.begin();
        for (int i = 5; i < 10; ++i) {
            for (; it != nearby.end(); ++it) {
                // The reverse scan in the original assumes a predecessor remains here.
                if (*it == *back) break;
                if ((unsigned)*it != packed && TryClaimSlot(map, start, *it, i)) {
                    ++it;
                    break;
                }
            }
        }
    }
    if (Settings(start).lastRange.value > 0) {
        IdList::iterator it = nearby.begin();
        for (int i = 0; i < 6; ++i) {
            for (; it != nearby.end(); ++it) {
                if ((unsigned)*it == packed) continue;
                Bounds end;
                Decode(*it, &end);
                Vec3 a, b;
                if (map->Search(start, end, Settings(start).lastRange, Settings(start).options, a, b)) {
                    bool found = false;
                    for (int j = 0; j < 10; ++j) {
                        if (links[j].id == *it) { found = true; break; }
                    }
                    for (int j = 0; j < 6; ++j) {
                        if (found) break;
                        if (nearIds[j] == *it) { found = true; break; }
                    }
                    if (!found && !map->Check(start, end, 0)) {
                        otherIds[i] = *it;
                        ++it;
                        break;
                    }
                }
            }
        }
    }
}

// FUNCTION: 005ee850
void Node::BuildLinks(AIMap* map) {
    BuildLinksInline(map);
}
