// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Sets up a request for a place search: start, goal, kind of place, greatest distance and the allowed and forbidden areas.
// NAME: gaia::SearchRequest::Begin
__forceinline float Pad(float a) { float q = a; return q; }
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* g_itemHeap;   // 0x1279c10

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

struct Item {
  int d[12];
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_itemHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_itemHeap); }
};

typedef std::vector<Item*, GameAlloc<Item*> > ItemVec;

#include <float.h>
struct Vec3 {
    float x, y, z;
    Vec3(float v) : x(v), y(v), z(v) {}
    static const Vec3& Invalid() {
        static Vec3 invalid(FLT_MAX);
        return invalid;
    }
    bool operator==(const Vec3& other) const {
        return x == other.x && y == other.y && z == other.z;
    }
};

struct Flags { unsigned f0 : 1; unsigned f1 : 1; unsigned f2 : 1; unsigned f3 : 1;
  Flags& operator=(const Flags& o) { const Flags& s = o; Flags& d = *this; d.f0 = s.f0; d.f1 = s.f1; d.f2 = s.f2; d.f3 = s.f3; return *this; } };
struct Bounds {
    int type;
    int index;
    int x, y, z;
    int pad[3];
    Bounds& operator=(const Bounds& o);     // 0x5e6eb0
    bool operator==(const Bounds& o);       // 0x5e6d90
};
struct E36 { int d[9]; };
struct VIt { E36* p; VIt() {} VIt(E36* q) : p(q) {} };
struct Vec36 {
    int al;
    E36* first;
    E36* last;
    E36* end;
    VIt erase(VIt a, VIt b);                // 0x5bbd50
    void clear() { erase(VIt(first), VIt(last)); }
};
struct PosInfo {
    Vec36 v;
    int a, b;
    PosInfo& operator=(const PosInfo& o);   // 0x5fbfd0
};

struct Cell {
    char data[0x40];
    void Search(Bounds*, Bounds*, int, int); // 0x5dbd00
    void TryClaim(Bounds*, Bounds*, int, int); // 0x5dbb80
};
struct Section { Cell* cells; unsigned count; };
struct AIMap {
    char pad[0x30];
    Section sections[2];
    Cell* Lookup(int, int); // 0x595210
    Cell* GetCell(int index, int type) {
        int side = (type == 1 || type == 4 || type == 3) ? 1 : 0;
        return &sections[side].cells[index];
    }
};
struct World {
    char pad[0x3c0];
    AIMap** map;
};
extern World* g_world;
inline AIMap* GetMap() { return *g_world->map; }

extern Bounds g_invalidBounds;
struct Entity { char pad[0xc]; int id; char pad2[0x10]; Vec3 position; };
struct Handle { unsigned value; Entity* Get(); }; // 0x4e6450
struct Listener {
    int id;
    bool Check(int* p);                     // 0x4e9f30
};
struct Group { char pad[0x40]; Handle* handles; int count; };
struct Mgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual Group* GetGroup();              // 0x100
};
extern Mgr* g_mgr;

void FindPosition(const Vec3* position, Bounds* out, int type); // 0x5dc540
struct Source { char pad[0x84]; ItemVec items; };

struct PathQuery {
    Bounds start, goal, current;
    bool active, needsGoal;
    char option;
    Flags flags;
    int id;
    int mode;
    PosInfo position;
    float limit;
    ItemVec first;
    int pad9c[2];
    ItemVec second;
    int padb4[2];
    typedef void (PathQuery::*Callback)();
    Callback step, score;
    void StepA(); // 0x5fa400
    void StepB(); // 0x5f9e40
    void StepC(); // 0x5fa840
    void StepD(); // 0x5faa90
    void StepE(); // 0x5fa120
    void EdgeCost();       // 0x5fb5e0
    void Candidate();      // 0x5fb260
    void Target();         // 0x5faff0
    void Distance();       // 0x5fab50
    void DistanceAlt();    // 0x5fb910
    void Penalty();        // 0x5fb4e0
    void ScoreD();         // 0x5f9c30
    void Weight();         // 0x5fada0
    void ReleaseList();    // 0x5fbb70
    void Begin(const Vec3* from, const Vec3* to, int type, int kind, Listener* listener,
               const Flags* options, const Source* src1, const Source* src2,
               const PosInfo* initial, float distance, char flag);
};

// FUNCTION: 005fc050
void PathQuery::Begin(const Vec3* from, const Vec3* to, int type, int kind, Listener* listener,
                      const Flags* options, const Source* src1, const Source* src2,
                      const PosInfo* initial, float distance, char flag)
{
    active = false; { float q = Pad(from->x * to->x); }
    flags = *options;
    mode = kind;
    id = listener->id;
    position.v.clear();
    if (initial)
        position = *initial;
    ReleaseList();
    if (src1) {
        ItemVec::const_iterator it = src1->items.begin();
        struct { int p[2]; Item* const* e; } es;
        es.e = src1->items.end()._Myptr;
        first.reserve(src1->items.size());
        for (; it._Myptr != es.e; ++it)
            first.push_back(new Item(**it));
    }
    if (src2) {
        ItemVec::const_iterator it = src2->items.begin();
        struct { int p[2]; Item* const* e; } es;
        es.e = src2->items.end()._Myptr;
        second.reserve(src2->items.size());
        for (; it._Myptr != es.e; ++it)
            second.push_back(new Item(**it));
    }

    option = flag;
    FindPosition(from, &start, type);
    if (start.index == -1)
        return;
    GetMap()->GetCell(start.index, type)->Search(&start, &start, 1, 1);
    if (start.index == -1)
        return;

    if (*to == Vec3::Invalid()) {
        goal = g_invalidBounds;
        Group* group = g_mgr->GetGroup();
        if (group) {
            int n = group->count;
            for (int i = 0; i < n; ++i) {
                Handle* entry = &group->handles[i];
                Entity* ent = entry->Get();
                if (listener->Check(&ent->id)) {
                    FindPosition(&ent->position, &goal, type);
                    break;
                }
            }
        }
    } else {
        FindPosition(to, &goal, type);
    }
    if (goal.index != -1)
        GetMap()->GetCell(goal.index, type)->TryClaim(&goal, &goal, 1, 1);

    switch (kind) {
    case 1:
        if (distance == 0.0f) limit = 30.0f;
        else limit = distance;
        needsGoal = true;
        step = &PathQuery::StepA;
        score = &PathQuery::EdgeCost;
        break;
    case 2:
        if (distance == 0.0f) limit = 30.0f;
        else limit = distance;
        needsGoal = false;
        step = &PathQuery::StepA;
        score = &PathQuery::EdgeCost;
        break;
    case 3:
        if (distance == 0.0f) limit = 15.0f;
        else limit = distance;
        needsGoal = true;
        step = &PathQuery::StepA;
        score = &PathQuery::Candidate;
        break;
    case 9:
        if (distance == 0.0f) limit = 5.0f;
        else limit = distance;
        needsGoal = false;
        step = &PathQuery::StepA;
        score = &PathQuery::Target;
        break;
    case 4:
        if (distance == 0.0f) limit = 40.0f;
        else limit = distance;
        needsGoal = false;
        step = &PathQuery::StepB;
        score = &PathQuery::Distance;
        break;
    case 5:
        if (distance == 0.0f) limit = 40.0f;
        else limit = distance;
        needsGoal = false;
        step = &PathQuery::StepB;
        score = &PathQuery::DistanceAlt;
        break;
    case 6: case 8: case 12:
        if (distance == 0.0f) limit = 10.0f;
        else limit = distance;
        needsGoal = true;
        step = &PathQuery::StepC;
        score = &PathQuery::Penalty;
        break;
    case 7:
        if (distance == 0.0f) limit = 30.0f;
        else limit = distance;
        needsGoal = true;
        step = &PathQuery::StepD;
        score = &PathQuery::ScoreD;
        break;
    case 10:
        if (distance == 0.0f) limit = 0.5f;
        else limit = distance;
        needsGoal = true;
        step = &PathQuery::StepD;
        score = &PathQuery::ScoreD;
        break;
    case 11:
        if (distance == 0.0f) limit = 15.0f;
        else limit = distance;
        needsGoal = false;
        step = &PathQuery::StepE;
        score = &PathQuery::Weight;
        break;

    }
    if (limit > 40.0f)
        limit = 40.0f;
    else if (limit < 1.5f)
        limit = 1.5f;

    current = start;
    if (needsGoal) {
        if (goal.index != -1) {
            (*g_world->map)->Lookup(goal.index, type)->TryClaim(&goal, &goal, 1, 0);
            if (goal.index == -1)
                needsGoal = false;
            else
                current = goal;
        } else {
            start = g_invalidBounds;
            return;
        }
    }
    active = true;
}
