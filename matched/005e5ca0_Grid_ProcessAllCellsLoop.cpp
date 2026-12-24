// STATUS: 98.2% (4262 of 4262 bytes) left: slots of index/y/z rotate by one, edi/ebx swapped in the second grid loop, table pointer copied instead of read again in the first zone check
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Checks a finished AI grid map: registers up to four zones per region, marks isolated cells as blocked, tests the paths between each node and its unit in both directions, reports nodes that are not connected and marks zones that can only be crossed one way.
// NOTE: PathQueryB/StepVecB are a stand-in, not known source: a copy of PathQuery whose list destructor does not
// clear its three pointers. The original has no such stores for the first restricted query; the real reason is unknown.
// NOTE: equal-arm uses of `index` (before `CellRef ref` in loop 2, before the zone loop and at the end of loop 3) correct all
// slots and registers there; only the first zone check stays different, so they are not in the file.
// The batch table ends inside the last call. The routine returns at 005e6d45
// after the node loop and stack cookie check (4262 bytes total).
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct SharedString {
    const wchar_t* text;
    SharedString() : text(0) {}
    __declspec(noalias) void __cdecl Format(const wchar_t*, ...);                // 00412400
    void Assign(const wchar_t*);                            // 004010fa
    ~SharedString() {
        if (text) {
            long* refs = (long*)text - 1;
            if (!InterlockedDecrement(refs)) Mem_FreeOrRelease(refs,g_heap);
        }
    }
};

struct Vec3 { float x,y,z; };
struct CellRef {
    int type,unit,index,tile,dir;
    Vec3 pos;
    void Init();
};
extern CellRef g_invalidCell;                               // 010f4004
struct Flags {
    unsigned a:1, b:1, c:1, d:1;
};
extern Flags g_defaultFlags;                                // 01279ea0
extern int g_context;                                       // 01279e9c
struct Handle {
    unsigned value;
    Handle(int);                                            // 004e8df0
};
struct Step {
    virtual ~Step() throw();
    int words[8];
};
struct StepVector {
    int alloc;
    Step *first,*last,*end;
    ~StepVector() {
        if (first) {
            Step* stop = last;
            for (Step* p=first; p!=stop; ++p) p->~Step();
            Mem_FreeOrRelease(first,g_heap);
        }
        first = 0; last = 0; end = 0;
    }
};
struct PathQuery {
    CellRef start,goal,extra;
    int control[6];
    StepVector steps;
    int info[2];
    CellRef other;
    int result;
    PathQuery();                                            // 006015e0
    void Begin(CellRef&,CellRef&,CellRef&,Flags&,const Handle&,void*,bool,int,int,float); // 00601680
    PathQuery(CellRef& a, CellRef& b, Flags& flags, int);
    __forceinline void Init(CellRef& a, CellRef& b, Flags& flags = g_defaultFlags) {
        Handle handle(0xfe);
        Begin(a,b,g_invalidCell,flags,handle,0,false,2,0,9999.0f);
    }
};
struct StepVecB {
    int alloc;
    Step *first,*last,*end;
    ~StepVecB() {
        if (first) {
            Step* stop = last;
            for (Step* p=first; p!=stop; ++p) p->~Step();
            Mem_FreeOrRelease(first,g_heap);
        }
    }
};
struct PathQueryB {
    CellRef start,goal,extra;
    int control[6];
    StepVecB steps;
    int info[2];
    CellRef other;
    int result;
    PathQueryB();                                            // 006015e0
    void Begin(CellRef&,CellRef&,CellRef&,Flags&,const Handle&,void*,bool,int,int,float); // 00601680
    PathQueryB(CellRef& a, CellRef& b, Flags& flags, int);
    __forceinline void Init(CellRef& a, CellRef& b, Flags& flags = g_defaultFlags) {
        Handle handle(0xfe);
        Begin(a,b,g_invalidCell,flags,handle,0,false,2,0,9999.0f);
    }
};
struct NodePath {
    int words[0x1e8/4];
    NodePath();                                             // 005d5260
    ~NodePath();                                            // 005d5300
    void Reset();                                           // 006058e0
    int FindRoute(PathQuery&);                              // 006059c0
    int FindRoute(PathQueryB&);                             // same function, see NOTE
};

struct Zone {
    unsigned short id:12, reserved:2, bit14:1, bit15:1;
    bool Bit14() const { return bit14; }
    bool Bit15() const { return bit15; }
    bool Free14() const { return !Bit14(); }
    bool Free15() const { return !Bit15(); }
};
struct ZoneList {
    Zone zones[16];
    int Get(int d) const { return zones[d].id; }
    void Set(int dir,int zone);                             // 005d8ce0
    void SetBit15(int dir);                                 // 005d8cf0
    void SetBit14(int dir);                                 // 005d8d00
};
struct Tile {
    unsigned short mask[4];
    ZoneList list;
    unsigned char height[16];
    bool Check(int dir,int mask,int* context);              // 005fd010
};
struct Region {
    Tile tiles[16];
    int tail;
    unsigned short* Data() { return (unsigned short*)this; }
    void Init(const Region&);                                  // 005d1e00
    int Dispatch(int mask,int* dir);                        // 005e7d30
};
struct Unit { char data[0x74]; };
struct ShortArray { short* data; short& operator[](int i) const { return data[i]; } };
struct Tables {
    int pad[3];
    SharedString error;
    int pad10[2];
    Region* regions;
    char pad1c[0xf8-0x1c];
    Unit* units;
    int IdS(short r, int tile, int dir) const { return regions[r].tiles[tile].list.zones[dir].id; }
    void Release(int);                                      // 005946b0
    short Add(Region*);                                     // 005954d0
};
struct TablesHolder { Tables* tables;
    int IdS(short r, int tile, int dir) const { return tables->regions[r].tiles[tile].list.zones[dir].id; }
 Tables* Get() const { return tables; } };
struct World { char pad[0x3c0]; TablesHolder* holder; };
extern World* g_world;                                      // 01279d80
inline Tables* GetTables() { return g_world->holder->Get(); }
void GetUnitPosition(Unit* unit,CellRef* pos,int type);     // 005dc540
void DecodePackedFields(int hash,CellRef* ref);             // 005e8da0
struct Grid;
struct Node {
    int packed,hash;
    char pad[0x15c-8];
    bool disconnected;
    void Update(Grid* grid);                                // 005ee850
    void SetDisconnected() { disconnected = true; }
};

inline Region& RegionOf(Tables* t, const short& id) { return t->regions[id]; }
struct Grid {
    int unit,type;
    float cellH,cellW,heightScale;
    int width,layers,depth;
    ShortArray areaMap;
    int areaCount;
    int pad28[2];
    Node* nodes;
    int nodeCount;
    bool SearchNeighbourRayHit(int index,int tile,int* dir);   // 005dcf70
    int TestBlockedAt(int index,int tile,int dir,bool skip);   // 005e54b0
    void ApplyCommand(int index,int tile,int dir,CellRef* ref);// 005da4a0
    int Resolve(CellRef*,int,int,bool*,int);                   // 005e4e70
    bool HasEnoughNeighbors(CellRef*);                         // 005dace0

    __forceinline int CellIndex(int x,int y,int z) const {
        if (x >= width || x < 0 || y >= layers || y < 0 || z >= depth || z < 0)
            return -1;
        return depth*y*width+z*width+x;
    }
    __forceinline unsigned short GetTile(int area, int cell, int id) const { int k = areaMap[area] * 0x1c2 + cell * 0x1c + id; return GetTables()->regions->Data()[k + 4] & 0xfff; }
    __forceinline int CellIndexB(int x,int y,int z) const {
        int r = -1;
        if (x < width && x >= 0 && y < layers && y >= 0 && z < depth && z >= 0) r = depth*y*width+z*width+x;
        return r;
    }
    __forceinline int CellIndexC(const int& x,const int& y,const int& z) const {
        if (x >= width || x < 0 || y >= layers || y < 0 || z >= depth || z < 0) return -1;
        return depth*y*width+z*width+x;
    }
    __forceinline Zone& GetZone(const CellRef& r) {
        return GetTables()->regions[areaMap[r.index]].tiles[r.tile].list.zones[r.dir];
    }
    __forceinline void Replace(int i, Region& r) {
        GetTables()->Release(areaMap[i]);
        Tables* tables = GetTables();
        short* dest = &areaMap[i];
        *dest = tables->Add(&r);
    }
    // Regions are shared. Replace only the copies whose zones changed.
    template<int mode> __forceinline void UpdateZone(int id, Region& copy) {
        for (int i=0; i<areaCount; ++i) {
            bool changed = false;
            copy.Init(GetTables()->regions[areaMap[i]]);
            for (int t=0; t<16; ++t) {
                ZoneList& list = copy.tiles[t].list;
                for (int d=0; d<16; ++d) {
                    if (copy.tiles[t].list.zones[d].id == id) {
                        if (mode == 0) list.Set(d,0);
                        else if (mode == 15) list.SetBit15(d);
                        else list.SetBit14(d);
                        changed = true;
                    }
                }
            }
            if (changed) Replace(i,copy);
        }
    }

    bool ProcessAllCellsLoop();
};

// FUNCTION: 005e5ca0
bool Grid::ProcessAllCellsLoop()
{
    int index;

    // Find up to four distinct zones per region and register their nodes.
    for (int y=0; y<layers; ++y)
    for (int z=0; z<depth; ++z)
    for (int x=0; x<width; ++x) {
        index = CellIndex(x,y,z);
        int dir;
        int tile = RegionOf(GetTables(),areaMap[index]).Dispatch(0xff3,&dir);
        int first = TestBlockedAt(index,tile,dir,false);
        int second = 0xfff;
        int third = 0xfff;
        int fourth = 0xfff;
        for (int t=0; t<16; ++t) {
            if (SearchNeighbourRayHit(index,t,&dir)) TestBlockedAt(index,t,dir,true);
            for (int d=0; d<16; ++d) {
                int zone = GetTables()->regions[areaMap[index]].tiles[t].list.zones[d].id;
                if (zone == first || zone == second || zone == third || zone == fourth)
                    continue;
                if (RegionOf(GetTables(),areaMap[index]).tiles[t].Check(d,0xff3,&g_context)) {
                    int id = TestBlockedAt(index,t,d,false);
                    if (id != 0xfff) {
                        if (second == 0xfff) second = id;
                        else if (third == 0xfff) third = id;
                        else if (fourth == 0xfff) fourth = id;
                        else {
                            SharedString msg;
                            msg.Format(L"Too many zones in a single region for region %d",index);
                            GetTables()->error.Assign(msg.text);
                        }
                    }
                }
            }
        }
    }

    for (int y=0; y<layers; ++y)
    for (int z=0; z<depth; ++z)
    for (int x=0; x<width; ++x) {
        index = CellIndex(x,y,z);
        int dir;
        int tile = RegionOf(GetTables(),areaMap[index]).Dispatch(0,&dir);
        if (tile != -1) {
            CellRef ref;
            ref.Init();
            ApplyCommand(index,tile,dir,&ref);
            bool found;
            Resolve(&ref,0,0,&found,0);
            if (!found) TestBlockedAt(index,tile,dir,true);
        }
    }

    for (int y=0; y<layers; ++y)
    for (int z=0; z<depth; ++z)
    for (int x=0; x<width; ++x) {
        index = CellIndex(x,y,z);
        for (int t=0; t<16; ++t) {
            for (int d=0; d<16; ++d) {
                CellRef ref; ref.Init();
                ApplyCommand(index,t,d,&ref);
                if (HasEnoughNeighbors(&ref)) TestBlockedAt(index,t,d,true);
            }
        }
    }

    // Check paths between each node and its unit in both directions.
    int count = nodeCount;
    for (int i=0; i<count; ++i) nodes[i].Update(this);
    CellRef origin; origin.Init();
    GetUnitPosition(&GetTables()->units[unit],&origin,type);
    for (int i=0; i<count; ++i) {
        CellRef pos; pos.Init();
        DecodePackedFields(nodes[i].hash,&pos);
        if (pos.unit == -1) continue;
        NodePath path;
        PathQuery to;
        to.Init(pos,origin);
        if (GetZone(pos).id == 0 && path.FindRoute(to) != 1) {
            SharedString msg;
            msg.Format(L"Node for map size %d at %f, %f, %f is not connected to grid.\n",
                       type,pos.pos.x,pos.pos.y,pos.pos.z);
            GetTables()->error.Assign(msg.text);
            nodes[i].SetDisconnected();
        }
        path.Reset();
        PathQuery from;
        from.Init(origin,pos);
        if (path.FindRoute(from) == 1 && path.FindRoute(to) == 1) {
            TablesHolder* holder = g_world->holder; int row = areaMap[pos.index];
            if (GetTables()->regions[row].tiles[pos.tile].list.zones[pos.dir].id != 0) {
                int id = holder->tables->regions[row].tiles[pos.tile].list.zones[pos.dir].id;
                Region copy;
                if (id < 0xfef) UpdateZone<0>(id,copy);
            }
        } else if (GetZone(pos).id == 0 || GetZone(pos).id == 0xff1) {
            SharedString msg;
            msg.Format(L"Node for map size %d at %f, %f, %f is not connected from grid.\n",
                       type,pos.pos.x,pos.pos.y,pos.pos.z);
            GetTables()->error.Assign(msg.text);
            nodes[i].SetDisconnected();
        } else if (type != 4) {
            int id = GetZone(pos).id;
            Region copy;
            Flags flags; flags.a = flags.b = 1;
            flags.c = flags.d = 0;
            PathQueryB test15;
            test15.Init(origin,pos,flags);
            if (GetZone(pos).Free15() && path.FindRoute(test15) != 1) {
                UpdateZone<15>(id,copy); }
            flags.b = 0;
            flags.c = 1;
            PathQuery test14;
            test14.Init(origin,pos,flags);
            if (GetZone(pos).Free14() && path.FindRoute(test14) != 1) {
                UpdateZone<14>(id,copy); }
        }
    }
    return true;
}
