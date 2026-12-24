// STATUS: MATCH
// DOES: [AI] Runs the movement of an AI character for one step: waits for the searches, follows the path, looks for a way around obstacles and gives up when it is stuck.
// NAME: gaia::AIMovement::Update
// Advance a navigation request. A clear path is followed until an obstacle
// calls for a second search or progress has stopped.
struct Angles {
    float pitch,yaw,radius;
    Angles() {}
    void FromPair(const struct Vec3&, const Vec3&);       // 005ea290
    Angles& operator=(const Angles& b) {
        pitch=b.pitch; yaw=b.yaw; radius=b.radius; return *this;
    }
};
struct Vec3 {
    float x,y,z;
    Vec3() {}
    Vec3(float a,float b,float c) : x(a),y(b),z(c) {}
    Vec3(const Vec3& v) : x(v.x),y(v.y),z(v.z) {}
    Vec3(const Angles&);                                  // 005d9200
};
const Vec3& MaxPoint();
const Angles& DefaultAngles();
int NextRandom();

struct Position {
    int type,group,page,row,column;
    Vec3 pos;
    Position();                                           // 005e6e40
    Position(const Position&);                            // 005e6eb0
    Position& operator=(const Position&);                 // 005e6eb0
    bool operator==(const Position&) const;
};
extern const Position g_invalid;
struct Flags {
    unsigned bits;
    Flags(const Flags&);
    bool Match(const Flags&) const;                       // 005eff90
    bool Differs(const Flags&) const;                     // 005effd0
    bool Blocked() const { return ((bits >> 2) & 1) != 0; }
};
extern const Flags g_clear;
struct Node : Position { Flags flags; };
struct Nodes {
    int alloc;
    Node* first;
    unsigned Count() const;                               // 005d3e90
    Node& operator[](unsigned i) { Node* p = first; p += i; return *p; }
};
struct Row {
    char pad[0x20];
    short* pages;
    bool CanReach(const Position&,const Position&,int);  // 005e1de0
};
struct Tile { unsigned short value : 12; unsigned short flags : 4; };
struct TileRow { int a,b; Tile tiles[24]; };
struct TileBlock { TileRow rows[16]; int pad; };
struct Grid {
    char pad[0x18];
    TileBlock* blocks;
    Row* Lookup(int,int);
    int Index(const Position&);
    void Claim(const Vec3&,int,Position&,int,int);
    __forceinline bool Occupied(const Position& p) {
        Row* row = Lookup(p.group,p.type);
        return blocks[row->pages[p.page]].rows[p.row].tiles[p.column].value != 0;
    }
};
struct GridHolder { Grid* grid; Grid* Get() const { return grid; } };
struct World { char pad[0x3c0]; GridHolder* grids; };
extern World* g_world;

struct Color { unsigned id; Color(int); };                // 004e8df0
struct PositionInfo {
    virtual ~PositionInfo();                              // 005e6e10
    void* data;
    Vec3 pos;
    float radius;
    int kind;
    short flags;
    Color color;
    PositionInfo(const Vec3&,float,int,const Color&);     // 00598a20
    PositionInfo& operator=(const PositionInfo&);         // 005e7470
    bool Overlaps(const PositionInfo&) const;             // 005e7230
};
inline PositionInfo::PositionInfo(const Vec3& p,float r,int k,const Color&) : color(0xff) {
    pos = p;
    kind = k;
    data = 0;
    flags = 0;
    radius = r;
}
struct Positions {
    int alloc;
    PositionInfo* first;
    PositionInfo* last;
    int capacity,a,b;
    unsigned Count() const;
    ~Positions();                                         // 00599460
};
struct Iterator {
    Positions* volatile container;
    PositionInfo* volatile p;
    PositionInfo* volatile end;
};
struct Listener { unsigned id; };
struct Request {
    Position start,end,source;
    bool found,detour;
    int data[5];
    Positions obstacles;
    Position origin;
    int mode;
    Request();                                            // 006015e0
    void Begin(const Position&,const Position&,const Position&,const Flags&,const Listener&,
               Positions*,bool,bool,int,float);           // 00601680
};
struct Planner {
    char pad[0x1a0];
    volatile int state;
    bool TryLock();
    void Unlock();
    unsigned Count() const;
    const Position& At(int);
};
struct Path {
    char pad[0xb0];
    int ready;
    char padb4[0x164-0xb4];
    int state;
    char pad168[0xa48-0x168];
    Nodes nodes;
    char pada50[0xa68-0xa50];
    int result;
    bool TryLock();
    void Unlock();
    void Prepare();
    void Submit(const Request&);
    __forceinline Nodes& GetNodes() { Prepare(); return nodes; }
    __forceinline unsigned NodeCount() { Prepare(); return nodes.Count(); }
    __forceinline Node& NodeAt(unsigned i) { Prepare(); return nodes.first[i]; }
    __forceinline Node& LastNode() { Prepare(); return nodes[NodeCount()-1]; }
};
struct Body {
    char pad[0x14c];
    float height;
    char pad150[0x1c];
    bool blocked;
    char pad16d[8];
    bool paused;
    int type;
    bool airborne,other,locked;
};
struct Navigator;
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct Actor {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V4(v5)
    virtual void v84();
    virtual const Listener& GetListener();                // +154
    V16(v6) V16(v7) V4(v8) V4(v9) V4(v10)
    virtual void v130();
    virtual bool CanMove();                               // +20c
    virtual Flags GetFlags();                             // +210
    V4(v11) virtual void v137(); virtual void v138();
    virtual float Size();                                 // +22c
    char pad4[0xb0-4];
    int busy;
    char padb4[0x1cc-0xb4];
    bool moving;
    char pad1cd[0x1d8-0x1cd];
    Body* body;
    float Elapsed();
    __forceinline Body* GetBody() { return body; }
    Navigator* GetNavigator();
    __forceinline bool ShouldTime() { return busy <= 0 && !GetBody()->paused && CanMove(); }
};
#undef V16
#undef V4
struct Navigator {
    volatile int state;
    Actor* actor;
    Position start,end;
    int mode;
    Flags flags;
    unsigned current,next,previous;
    float elapsed;
    Angles direction;
    bool locked,allowVertical,detour;
    float best;
    Path *normal,*special;
    Planner* volatile planner;
    Flags ReadFlags();
    bool FindNearest(bool);
    unsigned Calc_PairDeltaVector(const Position&,Positions*,float&);
    bool FUN_005f1b70(const Vec3&,int,Positions*,bool&);
};

// FUNCTION: 005f1b70
bool Navigator::FUN_005f1b70(const Vec3& point,int,Positions* obstacles,bool& retry)
{
    Position here;
    Vec3 pos(point);
    pos.y -= actor->GetBody()->height;
    g_world->grids->Get()->Claim(pos,actor->GetBody()->type,here,1,1);
    if (here == g_invalid) {
        normal->result = 4;
        return false;
    }
    if (state == 0) return false;
    // State 1 selects a candidate from the first half of the planner list.
    if (state == 1) {
        if (planner->state == 3) {
            if (planner->TryLock()) {
                int bound = int(planner->Count()/2+1);
                start = planner->At(NextRandom() % bound);
                if (start.group != -1) {
                    Planner* owner = planner;
                    state = 2;
                    owner->Unlock();
                } else {
                    normal->result = 5;
                    Planner* owner = planner;
                    state = 0;
                    owner->Unlock();
                }
            }
        } else if (planner->state == 2) {
            state = 0;
            if (g_world->grids->Get()->Occupied(here)) retry = true;
            normal->result = 5;
            return false;
        }
        return true;
    }
    if (state == 2) {
        Position target(end);
        if (mode==8 || mode==10 || mode==7 || mode==6) target = g_invalid;
        Request request;
        request.Begin(here,start,target,flags,actor->GetListener(),obstacles,false,false,250,actor->Size());
        normal->Submit(request);
        state = 3;
        return true;
    }
    if (state == 3) {
        if (!normal->ready) return true;
        if (normal->state == 2) {
            best = 9999.0f;
            elapsed = 0.0f;
            current = 0;
            next = 0;
            state = 5;
        } else if (normal->state == 3) {
            state = 0;
            if (g_world->grids->Get()->Occupied(here)) retry = true;
            return false;
        }
        return true;
    }
    if (state == 4) {
        if (special->state == 2) {
            best = 9999.0f;
            elapsed = 0.0f;
            current = 0;
            next = 0;
            state = 6;
        } else if (special->state == 3) state = 5;
        return true;
    }
    // The two live paths share progress tracking and timeout handling.
    if (state != 5 && state != 6) return true;
    Path* path = state == 6 ? special : normal;
    if (!path->TryLock()) return true;
    if (actor->ShouldTime()) elapsed += actor->Elapsed();
    locked = actor->GetBody()->locked;
    unsigned count = path->NodeCount();
    if (current < count) {
        float dist = 0.0f;
        current = Calc_PairDeltaVector(here,obstacles,dist);
        if (current >= count) {
            direction = DefaultAngles();
        } else {
            Position node(path->GetNodes()[current]);
            if (node.group != -1) {
                Vec3 dest,from;
                dest.x = node.pos.x;
                dest.z = node.pos.z;
                from.x = pos.x;
                from.z = pos.z;
                allowVertical = locked;
                Grid* grid = g_world->grids->Get();
                dest.y = node.pos.y/5.0f;
                from.y = pos.y/5.0f;
                if (grid->Index(node)==0xff1) allowVertical = true;
                if (!locked) { dest.y = 0.0f; from.y = 0.0f; }
                Angles angles;
                angles.FromPair(from,dest);
                direction = angles;
                if (!detour && state == 5 && current > 1 && !actor->GetBody()->blocked) {
                    Angles look;
                    look = angles;
                    look.radius = 1.5f;
                    Vec3 delta(look);
                    Vec3 ahead;
                    ahead.x = pos.x + delta.x;
                    ahead.y = pos.y + delta.y;
                    ahead.z = pos.z + delta.z;
                    Color c(0xfe);
                    PositionInfo probe(ahead,0.4f,0,c);
                    Position last(path->LastNode());
                    Vec3 finish(last.pos);
                    finish.y += actor->GetBody()->height;
                    Color c2(0xfe);
                    PositionInfo goal(finish,0.4f,0,c2);
                    Color c3(0xfe);
                    float x = MaxPoint().x;
                    float y = MaxPoint().y + 1.0f;
                    Vec3 invalid(x,y,MaxPoint().z);
                    PositionInfo obstruction(invalid,0.4f,100,c3);
                    if (obstacles && obstacles->Count() > 0) {
                        // The iterator fields are stored, the walk uses a separate cursor.
                        Iterator it;
                        PositionInfo* stop = obstacles->last;
                        PositionInfo* cursor = obstacles->first;
                        it.container = obstacles;
                        it.p = cursor;
                        it.end = stop;
                        while (cursor != stop) {
                            if (cursor->Overlaps(probe) && cursor->kind >= 6) {
                                it.p = cursor;
                                obstruction = *cursor;
                                if (actor->GetNavigator()->ReadFlags().Blocked()) break;
                                if (actor->GetFlags().Blocked() && FindNearest(false)) {
                                    normal->Unlock();
                                    return true;
                                }
                                Position target(last);
                                for (unsigned i = current+1; i < path->GetNodes().Count(); ++i) {
                                    if (path->GetNodes().first[i].flags.Differs(g_clear)) break;
                                    if (!goal.Overlaps(obstruction)) {
                                        target = path->NodeAt(i);
                                        break;
                                    }
                                }
                                path->Unlock();
                                Request request;
                                if (NextRandom() % 2 == 0)
                                    request.Begin(here,target,end,flags,actor->GetListener(),obstacles,false,true,1000,9999.0f);
                                else
                                    request.Begin(here,target,end,flags,actor->GetListener(),obstacles,false,false,250,9999.0f);
                                request.detour = true;
                                request.origin = here;
                                special->Submit(request);
                                detour = true;
                                state = 4;
                                return true;
                            }
                            if (++cursor == stop) it.p = cursor;
                        }
                    }
                }
                if (dist + 0.3f < best) {
                    if (best < 9999.0f) retry = false;
                    best = dist;
                    elapsed = 0.0f;
                }
                if (!actor->moving) elapsed = 0.0f;
                else {
                    if (elapsed >= 1.5f && actor->ShouldTime()) {
                        path->Unlock();
                        state = 0;
                        retry = true;
                        normal->result = 6;
                        return false;
                    }
                    if (ReadFlags().Match(g_clear) && !actor->GetBody()->airborne &&
                        path->GetNodes()[current].group == here.group) {
                        Row* row = g_world->grids->grid->Lookup(here.group,here.type);
                        if (!row->CanReach(here,path->GetNodes()[current],0))
                            elapsed += actor->Elapsed();
                    }
                }
            }
        }
    }
    path->Unlock();
    return true;
}
