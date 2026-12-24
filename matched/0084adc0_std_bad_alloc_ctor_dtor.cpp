// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Finishes a new squad member: finds a bot player without a character for it and puts it into the squad.
// NAME: sr::srSquad::OnMemberCreated
#include <new>

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct Actor {
    V64(a) V16(b) V4(c) V1(d)
    virtual int* GetType();
};
struct __declspec(align(8)) HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Actor* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Actor* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Pair {
    int a, b;
    Pair(const Pair& other) : a(other.a), b(other.b) {}
};
struct Request {
    char pad0[8];
    Pair id;
    char pad10[0x63 - 0x10];
    bool flag;
};
struct Squad;
struct Member {
    V64(a) V16(b) V16(c) V4(d) V4(e)
    virtual void SetSquad(Squad* squad);
    unsigned handle;
    char pad8[0xc8 - 8];
    bool flag;
    char padc9[0x2e0 - 0xc9];
    unsigned owner;
};
struct MemberTable { Member* Get(); };
struct Source {
    char pad0[0x84];
    MemberTable table;
};
struct MemberList { void Insert(Member* member); };
struct Squad {
    V64(a) V4(b) V4(c) V4(d) V1(e) V1(f) V1(g)
    virtual void OnAdd(Member* member);
    char pad4[0x178 - 4];
    MemberList members;
    char pad179[0x1a4 - 0x179];
    int remaining;
    char pad1a8[0x360 - 0x1a8];
    unsigned actor;
    char pad364[0xc];
    int dataA;
    int dataB;
};
struct Type { bool IsAncestorOf(Type* type); };
extern Type* g_type;
struct Entry {
    int pad0;
    unsigned handle;
    Type* type;
    char padc[0x118 - 0xc];
    unsigned member;
    char pad11c[0xc];
    int kind;
    char pad12c[0x550 - 0x12c];
    int dataA;
    int dataB;
    char pad558[9];
    bool used;
    void SetPairAndNotify(Pair id);
};
struct Cache {};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();
    Entry* Next();
    void Release();
};

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_tlsHeap;
struct Apply {
    char data[0x80];
    Apply(Entry* entry, Source* source, int enabled, int flags);
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_tlsHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void*);
};
struct World {
    char pad0[0x9c];
    Cache cache;
    void QueueApply(Apply* op);
};
extern World* g_world;

__forceinline Entry* FindEntry(Actor* actor)
{
    CacheIter it(&g_world->cache);
    it.Reset();
    Entry* entry = 0;
    while (Entry* candidate = it.Next()) {
        it.Release();
        int kind = candidate->kind;
        if (kind == *actor->GetType() && candidate->type->IsAncestorOf(g_type) && !candidate->used) {
            entry = candidate;
            break;
        }
    }
    return entry;
}

// FUNCTION: 0084adc0
bool AssignSquadMember(Request* request, Source* source, Squad* squad)
{
    Actor* actor = Resolve(&g_HandleTable[squad->actor & 0xffff], squad->actor);
    Entry* entry = FindEntry(actor);
    if (!entry)
        return false;

    Member* member = source->table.Get();
    squad->members.Insert(member);
    unsigned* owner = &member->owner;
    *owner = entry->handle;
    entry->SetPairAndNotify(request->id);
    entry->used = true;
    entry->dataA = squad->dataA;
    entry->dataB = squad->dataB;
    if (member)
        entry->member = member->handle;
    else
        entry->member = 0;
    g_world->QueueApply(new Apply(entry, source, 1, 0));
    squad->OnAdd(member);
    member->SetSquad(squad);
    member->flag = request->flag;
    --squad->remaining;
    return true;
}
