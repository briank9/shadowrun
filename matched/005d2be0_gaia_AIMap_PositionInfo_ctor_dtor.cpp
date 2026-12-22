// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] AI map position search: ranks grid areas, tests tiles against excluded boxes, range and obstacles, and returns the best 20 positions.
// NAME: gaia::Search::Find
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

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
  __declspec(noinline) pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Clock { unsigned lo, hi; };
Clock Counter();                              // 0x671b90
double ToSeconds(const Clock&);               // 0x671bd0
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Handle { int id; Handle(int); };         // 0x4e8df0

namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();              // 0x5e6e10
    void* shape;
    Vec3 center;
    float radius;
    int rating;
    short flags;
    Handle handle;
    AIMap_PositionInfo(const Vec3& p, float r, const Handle& owner = Handle(0xfe))
        : handle(0xff) {
        center = p;
        radius = r;
        rating = 0;
        shape = 0;
        flags = 0;
    }
    AIMap_PositionInfo(const AIMap_PositionInfo& o) : handle(0xff) {
        shape = 0;
        *this = o;
    }
    AIMap_PositionInfo& operator=(const AIMap_PositionInfo&); // 0x5e7470
    bool Overlaps(const AIMap_PositionInfo&);                 // 0x5e7230
};

struct Grid;
struct Cell {
    int type, unit, area, tile, direction;
    Vec3 pos;
    int Area() const { return area; }
    int Unit() const { return unit; }
    Cell();                                      // 0x5e6e40
    Cell(const Cell&);
    Cell& operator=(const Cell&);                // 0x5e6eb0
    void Set(const Vec3&, int, int, int, int, int);
    __forceinline void SetFrom(const Vec3& p, const Cell& c) { Set(p, c.type, c.unit, c.area, c.tile, c.direction); }
};
struct Candidate { Cell cell; float score; };
struct Entries {
    int pad;
    AIMap_PositionInfo* first;
    AIMap_PositionInfo* last;
    AIMap_PositionInfo* limit;
    typedef AIMap_PositionInfo* iterator;
    iterator begin() { return first; }
    iterator end() { return last; }
};
// Walks a list. Bound to a const reference, so the position is mutable.
struct EntryWalker {
    Entries* list;
    mutable Entries::iterator p;
    Entries::iterator stop;
    EntryWalker(Entries& e) : list(&e), p(e.begin()), stop(e.end()) {}
    bool Valid() const { return p != stop; }
    void Next() const { ++p; }
    AIMap_PositionInfo& Get() const { return *p; }
};
struct Criteria {
    int flags, value, mode;
    Entries entries;
};
struct Slot { unsigned short value : 12; unsigned short flags : 4; int Id() const { return value; } };
struct Tile {
    int flags[2];
    Slot slots[16];
    unsigned char heights[16];
    bool Check(int, int, Criteria*);
    int Match(int, Criteria*);
};
struct Area {
    Tile tiles[16];
    int tail;
    Area(const Area&);                          // 0x5d1e00
};
struct Link { int pad; unsigned packed; char tail[0x158]; };
struct Grid {
    int unit, type;
    float height, width;
    char pad10[0x10];
    short* areaMap;
    char pad24[0xc];
    Link* links;
    int linkCount;
    char pad38[8];
    void GetCell(int, int, int, Cell*);          // 0x5da4a0
    bool CanReach(const Cell&, const Cell&, int);
    __forceinline int SlotAt3(int area, int tile, int dir) { return GetArea(area).tiles[tile].slots[dir].value; }
    __forceinline int Id(const Cell& c) { int v = SlotAt3(c.area, c.tile, c.direction); return v; }
    int Unit() const { return unit; }
    short AreaAt(int i) const { return areaMap[i]; }
    Area& GetArea(int);
};
struct GridIter {
    Grid* grid;
    int coords[9];
    GridIter() : grid(0) {}
    GridIter(Grid* g, int a, float r) : grid(0) { Start(g, a, r); }
    GridIter(Grid* g, const Cell& c, float r) : grid(0) { Start(g, c.area, r); }
    __forceinline void Begin(Grid* g, const Cell& c, float r) { Start(g, c.area, r); }
    void Start(Grid*, int, float);
    int Next();
};
struct GridList { Grid* data; int count; Grid& operator[](int i) { return data[i]; } };
inline int Layer(int type) { return (type == 1 || type == 4 || type == 3) ? 1 : 0; }
struct Map {
    char pad0[0x18];
    Area* areas;
    char pad1c[0x14];
    GridList grids[2];
    int GetId(const Cell&);
    __forceinline int At2(int block, int tile, int dir) const { return areas[block].tiles[tile].slots[dir].value; }
    __forceinline Area& AreaAt(int n) { return areas[n]; }
    Grid* Lookup(const int& unit, const int& type) { return &grids[Layer(type)][unit]; }
};
struct MapHolder { Map* map; Map* Get() const { return map; } };
struct World { char pad[0x3c0]; MapHolder* maps; };
extern World* g_world;
inline Map* Current() { return g_world->maps->Get(); }
__forceinline Grid* Lookup(const Cell& c) { int unit = c.unit; int type = c.type; return Current()->Lookup(unit, type); }
__forceinline Grid* LookupF(int unit, int type) { return Current()->Lookup(unit, type); }
__forceinline Grid* LookupG(int type, int unit) { return Current()->Lookup(unit, type); }
inline Area& Grid::GetArea(int index) { return Current()->areas[areaMap[index]]; }
struct Box { void GetPosition(Vec3&); };
template<class T> struct List {
    int pad;
    T* first; T* last; T* limit;
    unsigned size() const { return first == 0 ? 0 : last - first; }
    bool empty() const { return size() == 0; }
    T& operator[](unsigned i) { return first[i]; }
    T Get(int i) const { return first[i]; }
};
struct Boxes;
bool Contains(const Boxes&, const Vec3&, float);
struct BoxRef { Box* box; Box* Get() const { return box; } Box* operator->() const { return box; } };
struct Boxes : List<BoxRef> {
    __forceinline bool Has(const Vec3& p, float r) const { return Contains(*this, p, r); }
    int data[2];
    unsigned Count() const;
};
bool Contains(const Boxes&, const Vec3&, float);
void Decode(unsigned, Cell&);
float DistanceSquared(const Vec3&, const Vec3&);
void Locate(const Vec3&, Cell&, int);
typedef float (*AreaScore)(Grid*, int, const Cell&, const Cell&, Criteria*, int);
typedef float (*CellScore)(Grid*, const Cell&, const Cell&, const Cell&);

struct Search {
    float radius;
    char pad04[0xcc - 4];
    Cell start, goal, origin;
    bool flag12c, useGoal, checkReach;
    Criteria criteria;
    int pad14c[2];
    float range;
    Boxes include, exclude;
    AreaScore areaScore;
    CellScore cellScore;
    std::vector<Cell, GameAlloc<Cell> > results;
    volatile int status, result;                // polled by other threads
    int areas[20];
    float scores[20];
    Candidate best[20];
    double seconds;
    char pad520[0x559 - 0x520];
    volatile bool cancel;
    float Range() const { return range; }
    CellScore CellFn() const { return cellScore; }
    void Find();
};

// FUNCTION: 005d2be0
void Search::Find()
{
    Clock startTime = Counter();
    double time = ToSeconds(startTime);
    Grid* base = LookupG(start.type, start.unit);
    Cell target;
    Grid* grid;
    if (useGoal) {
        target = goal;
        grid = LookupF(goal.unit, goal.type);
    } else {
        target = start;
        grid = base;
    }
    int id;
    if (grid->Unit() == base->Unit()) {
        int t = start.tile; int d = start.direction; int ar = start.area; Map* map = g_world->maps->map; id = map->At2(base->areaMap[ar], t, d);
        if (id >= 0xfef) id = 0;
    } else id = 0;
    if (!include.empty()) {
        Vec3 pos; pos = origin.pos;
        if (!Contains(include, pos, 0)) {
            Grid* from = Lookup(origin);
            int count = from->linkCount;
            float nearest = -1;
            include.first->Get()->GetPosition(pos);
            for (int i = 0; i < count; ++i) {
                Cell test;
                Decode(from->links[i].packed, test);
                if (Contains(include, test.pos, 0) && id == Current()->GetId(test)) {
                    float dist = DistanceSquared(test.pos, pos);
                    if (dist < nearest || nearest < 0) {
                        origin = test;
                        nearest = dist;
                    }
                }
            }
        }
    }
    if (goal.unit == -1) goal = origin;
    GridIter it;
    it.Start(grid, origin.Area(), range);
    int area;
    while ((area = it.Next()) != -1 && !cancel) {
        const Cell& to = criteria.mode == 12 ? origin : goal;
        AreaScore rankArea = areaScore;
        float score = rankArea(grid, area, start, to, &criteria, id);
        if (!(score > 0)) continue;
        Area data = grid->GetArea(area);
        for (int i = 0; i < 16; ++i) {
            Tile& tile = data.tiles[i];
            if (!tile.Check(16, id, &criteria)) continue;
            int dir = tile.Match(id, &criteria);
            Cell cell;
            grid->GetCell(area, i, dir, &cell);
            Vec3 pos = cell.pos;
            if (include.Count() != 0 && !Contains(include, pos, grid->width * 4)) continue;
            int j = 0;
            for (; j < 20; ++j)
                if (scores[j] < score) break;
            if (j < 20) {
                for (int k = 18; k >= j; --k) {
                    scores[k + 1] = scores[k];
                    areas[k + 1] = areas[k];
                }
                scores[j] = score;
                areas[j] = area;
            }
            break;
        }
    }
    Vec3 goalPos = goal.pos;
    for (unsigned n = 0; n < 20 && !cancel && areas[n] != -1; ++n) {
        const Boxes& ex = exclude;
        Area data = grid->GetArea(areas[n]);
        for (int i = 0; i < 16; ++i) {
            if (!data.tiles[i].Check(16, id, &criteria)) continue;
            int dir = data.tiles[i].Match(id, &criteria);
            if (data.tiles[i].slots[dir].value == 0xff1) continue;
            Cell cell;
            grid->GetCell(areas[n], i, dir, &cell);
            Vec3 pos; pos = cell.pos;
            if (Contains(ex, pos, 0)) continue;
            if (DistanceSquared(origin.pos, pos) > Range() * Range()) continue;
            int weight = 0;
            if (include.Count() > 0 && !include.Has(pos, 0)) weight = 2;
            const EntryWalker& entry = EntryWalker(criteria.entries);
            AIMap_PositionInfo here(pos, radius);
            bool nearGoal = false;
            if (criteria.mode == 6 || criteria.mode == 8) {
                if (here.Overlaps(AIMap_PositionInfo(goalPos, radius))) nearGoal = true;
            }
            for (; entry.Valid() && weight != 100; entry.Next()) {
                if (here.Overlaps(entry.Get())) {
                    AIMap_PositionInfo info(entry.Get());
                    if (info.rating == 100) { weight = 100; break; }
                    if (!nearGoal && ((weight < info.rating && info.rating != 0) ||
                                     (weight <= 0 && info.rating < weight))) weight = info.rating;
                }
            }
            if (weight == 100) continue;
            Cell point;
            point.SetFrom(pos, cell);
            float score = CellFn()(grid, point, start, criteria.mode == 12 ? origin : goal);
            if (score < 0) continue;
            if (checkReach && goal.unit != -1) {
                Cell raised;
                Vec3 above; above.x = pos.x; above.z = pos.z; above.y = pos.y + 1.0;
                Locate(above, raised, point.type);
                if (raised.unit != -1 && grid->CanReach(raised, goal, 0)) score *= 50;
            }
            switch (weight) {
            case -2: score *= 20; break;
            case -1: score *= 5; break;
            case 2: score /= 10; break;
            case 3: score /= 100; break;
            case 6: score /= 400; break;
            }
            if (score > 0) {
                Candidate candidate;
                candidate.cell = cell;
                candidate.score = score;
                int j = 0;
                for (; j < 20; ++j)
                    if (best[j].score < score) break;
                if (j < 20) {
                    for (int k = 18; k >= j; --k) best[k+1] = best[k];
                    best[j] = candidate;
                }
            }
        }
    }
    for (int i = 0; i < 20 && best[i].cell.unit != -1; ++i)
        results.push_back(best[i].cell);
    result = status = results.size() && !cancel ? 3 : 2;
    Clock endTime = Counter();
    seconds = ToSeconds(endTime) - time;
}
}
