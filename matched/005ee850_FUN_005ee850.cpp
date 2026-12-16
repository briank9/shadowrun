// STATUS: 30.6% Path search loop differs in register allocation, stack layout and inlined cleanup.
#include <math.h>

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
    float LengthSq() const { return x*x + y*y + z*z; }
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
    Flags& operator=(const Flags& f) {
        unsigned d = *(const unsigned*)this;
        unsigned v = *(const unsigned*)&f;
        d ^= (v ^ d) & 1; d ^= (v ^ d) & 2; d ^= (v ^ d) & 4; d ^= (v ^ d) & 8;
        *(unsigned*)this = d;
        return *this;
    }
};
struct Waypoint : Bounds { Flags flags; };
struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);
};
struct Octant {
    int index;
    Octant() : index(0) {}
    int ToOctant(const Angles&, Octant*);
};

template<class T> struct Vector {
    int allocator;
    T *first, *last, *limit;
    Vector() : first(0), last(0), limit(0) {}
    ~Vector() { Tidy(); }
    void Tidy() {
        if (first) {
            T* finish = last;
            for (T* it = first; it != finish; ++it)
                it->~T();
            Mem_FreeOrRelease(first, g_heap);
        }
        first = 0; last = 0; limit = 0;
    }
    void reserve(unsigned n);
    void push_back(const T&);
    Vector& operator=(const Vector&);
    unsigned size() const { return first ? last - first : 0; }
    T& operator[](int index) { return first[index]; }
    void clear() { if (first != last) last = first; }
};
typedef Vector<Waypoint> Route;
struct Position {
    virtual ~Position();
    int data[8];
};
struct Handle { int id; Handle(int); };
struct Request {
    Bounds from, to;
    int pad40[14];
    Vector<Position> positions;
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
    int tail[(0x1ac - 0x134) / 4];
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
struct Group { Block* blocks; int count; };
struct Range { int kind; float value; };
struct Region {
    Range nearRange;
    int options;
    Range farRange;
    int pad8c[2];
    Range lastRange;
    int rest[14];
};
struct Grid {
    int data[12];
    Group groups[2];
    int pad40[14];
    Region regions[2];
    int Tile(const Bounds&);
    bool CheckFlag(const Bounds&);
    bool PositionInfoInit(Vec3&, Vec3&, int, int);
};
struct World { int data[0x3c0 / 4]; Grid** grid; };
extern World* g_world;
extern Flags g_flags;
extern Bounds g_invalid;
inline Grid* GetGrid() { return *g_world->grid; }
inline int Layer(int type) {
    if (type == 1 || type == 4 || type == 3) return 1;
    return 0;
}
inline Region& Settings(const Bounds& b) {
    return GetGrid()->regions[Layer(b.type)];
}
Entry* Lookup_EntryAddrFromHandle(unsigned handle);
__forceinline Entry* Lookup(unsigned handle) {
    unsigned block = (handle >> 25) & 15;
    unsigned type = handle >> 29;
    unsigned index = handle & 0x1ffffff;
    Grid* table = GetGrid();
    return &table->groups[Layer(type)].blocks[block].items[index];
}
void Obj_DecodePackedFields(unsigned input, Bounds* b);

struct AIMap {
    int data[2];
    float height, radius;
    void FindNearest(const Bounds*, Vector<int>&, int, float);
    bool HasEnoughNeighbors(const Bounds&);
    bool Check(const Bounds&, const Bounds&, int);
    bool SearchNeighborHits(const Bounds&, const Bounds&, float, int);
    bool Trace(const Bounds&, const Bounds&, const Range&, const int&, float, int, Vec3&, Vec3&);
    bool Search(const Bounds&, const Bounds&, const Range&, const int&, Vec3&, Vec3&);
};
struct Link {
    int id;
    float cost;
    Route route;
    void Evaluate(AIMap*, int, const Route&);
};
struct Node {
    int id;
    unsigned packed;
    Link links[10];
    int padf8[3];
    int nearIds[6], farIds[10], otherIds[6];
    bool TryClaimSlot(AIMap*, const Bounds&, int, int);
    void BuildLinks(AIMap*);
};

// FUNCTION: 005ee850
void Node::BuildLinks(AIMap* map) {
    Bounds start;
    Obj_DecodePackedFields(packed, &start);
    bool direct[8] = {false, false, false, false, false, false, false, false};

    // Rank candidates left over after assigning the eight octants and two steep directions.
    Route spare[3];
    int ids[3] = { -1, -1, -1 };
    float costs[3] = { 99999.0f, 99999.0f, 99999.0f };
    Vector<int> nearby;
    nearby.reserve(32);
    map->FindNearest(&start, nearby, 32, map->radius * 4.0 * 4.0 * 4.0);

    for (int* it = nearby.first; it != nearby.last;) {
        if ((unsigned)*it == packed) { ++it; continue; }
        Bounds end;
        Entry* entry = Lookup_EntryAddrFromHandle(*it);
        Obj_DecodePackedFields(entry->packed, &end);
        Route route;
        Waypoint point;
        static_cast<Bounds&>(point) = start;
        point.flags = g_flags;
        route.push_back(point);
        Path path;
        Request request;
        Handle handle(0xfe);
        request.Begin(start, end, g_invalid, g_flags, handle, 0, true, 1, 300, 9999.0f);
        if (path.Find(request, 0, 0) == 1) {
            if ((*g_world->grid)->Tile(request.to) == 0xff1 && !(*g_world->grid)->CheckFlag(request.to)
                && (*g_world->grid)->Tile(request.from) != 0xff1
                && fabsf(request.to.pos.y - request.from.pos.y) > map->height * 2.0)
                { ++it; continue; }
            if ((*g_world->grid)->Tile(request.to) != 0xff1 && (*g_world->grid)->Tile(request.from) == 0xff1
                && !map->HasEnoughNeighbors(request.to))
                { ++it; continue; }

            if (path.points.size() < 6) {
                for (int j = 1; j < (int)path.points.size(); ++j)
                    route.push_back(path.points[j]);
            } else {
                // Work back from the destination to the farthest reachable waypoint.
                int j = path.points.size() - 1;
                int prev = 0;
                Bounds current(start);
                while (current != end) {
                    Waypoint& p = path.points[j];
                    if (map->Check(current, p, 0) || j == prev + 1) {
                        static_cast<Bounds&>(point) = p;
                        point.flags = g_flags;
                        route.push_back(point);
                        current = p;
                        prev = j;
                        j = path.points.size() - 1;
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
                    if (links[8].cost == 0 || path.cost < links[8].cost) {
                        links[8].Evaluate(map, *it, route);
                        goto next;
                    }
                } else if (angle.pitch > 1.04719758f) {
                    if (links[9].cost == 0 || path.cost < links[9].cost) {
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

                if (costs[0] > path.cost) {
                    spare[2] = spare[1]; ids[2] = ids[1]; costs[2] = costs[1];
                    spare[1] = spare[0]; ids[1] = ids[0]; costs[1] = costs[0];
                    spare[0] = route; ids[0] = *it; costs[0] = path.cost;
                } else if (costs[1] > path.cost) {
                    spare[2] = spare[1]; ids[2] = ids[1]; costs[2] = costs[1];
                    spare[1] = route; ids[1] = *it; costs[1] = path.cost;
                } else if (costs[2] > path.cost) {
                    spare[2] = route; ids[2] = *it; costs[2] = path.cost;
                }
            }
        }
next:
        ++it;
    }
    // Fill any gaps in order of increasing path cost.
    Link* list = links;
    for (int i = 0; i < 10; ++i) {
        if (list[i].cost == 0) {
            if (ids[0] != -1) {
                list[i].Evaluate(map, ids[0], spare[0]);
                ids[0] = -1;
            } else if (ids[1] != -1) {
                list[i].Evaluate(map, ids[1], spare[1]);
                ids[1] = -1;
            } else if (ids[2] != -1) {
                list[i].Evaluate(map, ids[2], spare[2]);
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
        int* it = nearby.first;
        for (int i = 0; i < 6; ++i) {
            for (; it != nearby.last; ++it) {
                if ((unsigned)*it == packed) continue;
                Bounds end;
                Obj_DecodePackedFields(Lookup(*it)->packed, &end);
                Vec3 a(start.pos), b(end.pos);
                if (map->SearchNeighborHits(start, end, 999.0f, 0) ||
                    map->Trace(start, end, range, Settings(start).options, 9999.0f, 0, a, b)) {
                    bool found = false;
                    for (int j = 0; j < 10; ++j) {
                        if (list[j].id == *it) { found = true; break; }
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
        int* back = nearby.last;
        for (int i = 0; i < 5; ++i) {
            for (; back != nearby.first; --back) {
                if ((unsigned)back[-1] != packed && TryClaimSlot(map, start, back[-1], i)) {
                    --back;
                    break;
                }
            }
        }
        int* it = nearby.first;
        for (int i = 5; i < 10; ++i) {
            for (; it != nearby.last; ++it) {
                // The reverse scan in the original assumes a predecessor remains here.
                if (*it == back[-1]) break;
                if ((unsigned)*it != packed && TryClaimSlot(map, start, *it, i)) {
                    ++it;
                    break;
                }
            }
        }
    }
    if (Settings(start).lastRange.value > 0) {
        int* it = nearby.first;
        for (int i = 0; i < 6; ++i) {
            for (; it != nearby.last; ++it) {
                if ((unsigned)*it == packed) continue;
                Bounds end;
                Obj_DecodePackedFields(Lookup(*it)->packed, &end);
                Vec3 a, b;
                if (map->Search(start, end, Settings(start).lastRange, Settings(start).options, a, b)) {
                    bool found = false;
                    for (int j = 0; j < 10; ++j) {
                        if (list[j].id == *it) { found = true; break; }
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
