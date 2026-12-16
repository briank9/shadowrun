// STATUS: 13.9% 3684 bytes. Grid locals and ranking loops differ. Original is 3803 bytes to ret, 3840 with the switch table (3795 listed).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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
    Cell();                                      // 0x5e6e40
    Cell(const Cell&);
    Cell& operator=(const Cell&);                // 0x5e6eb0
    void Set(const Vec3&, int, int, int, int, int);
    Grid* Lookup() const;
};
struct Candidate { Cell cell; float score; };
struct Criteria {
    int flags, value, mode;
    std::vector<AIMap_PositionInfo, GameAlloc<AIMap_PositionInfo> > entries;
};
struct Tile {
    int flags[2];
    unsigned short slots[16];
    unsigned char heights[16];
    bool Check(int, unsigned, Criteria*);
    int Match(unsigned, Criteria*);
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
    Area& GetArea(int);
};
struct GridIter {
    Grid* grid;
    int coords[9];
    GridIter() : grid(0) {}
    void Start(Grid*, int, float);
    int Next();
};
struct Section { Grid* data; int count; };
struct Map {
    char pad0[0x18];
    Area* areas;
    char pad1c[0x14];
    Section sections[2];
    unsigned GetId(const Cell&);
};
struct Global { char pad[0x3c0]; Map** current; };
extern Global* g_game;
inline Map* Current() { return *g_game->current; }
inline Grid* Cell::Lookup() const {
    Map* map = Current();
    int group = (type == 1 || type == 4 || type == 3) ? 1 : 0;
    return &map->sections[group].data[unit];
}
inline Area& Grid::GetArea(int index) { return Current()->areas[areaMap[index]]; }
struct Box { void GetPosition(Vec3&); };
struct Boxes {
    int pad;
    Box** first;
    Box** last;
    int data[3];
    unsigned Size() const { return first ? last - first : 0; }
    unsigned Count() const;
};
bool Contains(const Boxes&, const Vec3&, float);
void Decode(unsigned, Cell&);
float DistanceSquared(const Vec3&, const Vec3&);
void Locate(const Vec3&, Cell&, int);
typedef float (*AreaScore)(Grid*, int, const Cell&, const Cell&, Criteria*, unsigned);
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
    int status, result;
    int areas[20];
    float scores[20];
    Candidate best[20];
    double seconds;
    char pad520[0x559 - 0x520];
    volatile bool cancel;
    void Find();
};

// FUNCTION: 005d2be0
void Search::Find()
{
    Clock startTime = Counter();
    double time = ToSeconds(startTime);
    Grid* base = start.Lookup();
    Cell target;
    Grid* grid;
    if (useGoal) {
        target = goal;
        grid = goal.Lookup();
    } else {
        target = start;
        grid = base;
    }
    unsigned id = 0;
    if (grid->unit == base->unit) {
        id = base->GetArea(start.area).tiles[start.tile].slots[start.direction] & 0xfff;
        if (id >= 0xfef) id = 0;
    }

    if (include.Size()) {
        Vec3 pos = origin.pos;
        if (!Contains(include, pos, 0)) {
            Grid* from = origin.Lookup();
            int count = from->linkCount;
            float nearest = -1;
            include.first[0]->GetPosition(pos);
            for (int i = 0; i < count; ++i) {
                Cell test;
                Decode(from->links[i].packed, test);
                if (Contains(include, test.pos, 0) && Current()->GetId(test) == id) {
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
    it.Start(grid, origin.area, range);
    for (int area = it.Next(); area != -1 && !cancel; area = it.Next()) {
        AreaScore rankArea = areaScore;
        float score = rankArea(grid, area, start, criteria.mode == 12 ? origin : goal, &criteria, id);
        if (!(score > 0)) continue;
        Area data = grid->GetArea(area);
        for (int i = 0; i < 16; ++i) {
            Tile& tile = data.tiles[i];
            if (!tile.Check(16, id, &criteria)) continue;
            int dir = tile.Match(id, &criteria);
            Cell cell;
            grid->GetCell(area, i, dir, &cell);
            Vec3 pos = cell.pos;
            if (include.Count() && !Contains(include, pos, grid->width * 4)) continue;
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
        Area data = grid->GetArea(areas[n]);
        for (int i = 0; i < 16; ++i) {
            Tile& tile = data.tiles[i];
            if (!tile.Check(16, id, &criteria)) continue;
            int dir = tile.Match(id, &criteria);
            if ((tile.slots[dir] & 0xfff) == 0xff1) continue;
            Cell cell;
            grid->GetCell(areas[n], i, dir, &cell);
            Vec3 pos = cell.pos;
            if (Contains(exclude, pos, 0)) continue;
            volatile float rad = range;
            if (DistanceSquared(origin.pos, pos) > rad * rad) continue;
            int weight = 0;
            if (include.Count() && !Contains(include, pos, 0)) weight = 2;
            typedef std::vector<AIMap_PositionInfo, GameAlloc<AIMap_PositionInfo> >::iterator Iter;
            Iter first = criteria.entries.begin();
            Iter end = criteria.entries.end();
            AIMap_PositionInfo here(pos, radius);
            bool nearGoal = false;
            if (criteria.mode == 6 || criteria.mode == 8) {
                if (here.Overlaps(AIMap_PositionInfo(goalPos, radius))) nearGoal = true;
            }
            for (; first != end && weight != 100; ++first) {
                if (here.Overlaps(*first)) {
                    AIMap_PositionInfo info(*first);
                    if (info.rating == 100) { weight = 100; break; }
                    if (!nearGoal && ((weight < info.rating && info.rating != 0) ||
                                     (weight <= 0 && info.rating < weight))) weight = info.rating;
                }
            }
            if (weight == 100) continue;
            Cell point;
            point.Set(pos, cell.type, cell.unit, cell.area, cell.tile, cell.direction);
            CellScore rankCell = cellScore;
            float score = rankCell(grid, point, start, criteria.mode == 12 ? origin : goal);
            if (score < 0) continue;
            if (checkReach && goal.unit != -1) {
                Cell raised;
                Vec3 above(pos.x, pos.y + 1.0f, pos.z);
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
    status = results.size() && !cancel ? 3 : 2;
    result = status;
    Clock endTime = Counter();
    seconds = ToSeconds(endTime) - time;
}
}
