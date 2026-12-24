// STATUS: 98.3% amount+total addsd role fixed: threshold-f as accumulator `double d = p->threshold; d = d - Pad(Pad(f));` + plain `total = amount + total;`. Still: id/src ebx/ebp swap (whole function), first subsd xmm0/xmm1 naming (threshold-f).
// DOES: [Combat] Changes a character's running amount and keeps a history of who caused it. A positive amount is added to the history (merged with the last entry from the same source); a negative one uses up the oldest entries and credits their owners.
#define V4(s) virtual void s##a(); virtual void s##b(); virtual void s##c(); virtual void s##d();
#define V16(s) V4(s##a) V4(s##b) V4(s##c) V4(s##d)

__forceinline float Pad(float a) { float q = a; return q; }
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned tag = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = tag;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}

extern void* g_heap;                                      // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void __stdcall Ordinal_5020(unsigned, unsigned, float*);

struct Pair {
    unsigned lo, hi;
    Pair() : lo(0), hi(0x80000000) {}
    bool Valid() const { return lo != 0 || hi != 0x80000000; }
};
struct IdHead {
    virtual void Build();
    char name[0x40];
    int pad_44;
    IdHead() { name[0] = 0; }
};
struct Identifier : Pair, IdHead {
    virtual void Build();
    Identifier() {}
    Identifier(const Identifier&);                        // 0x441650
    void CopyFrom(const Identifier&);                     // 0x412680
    void Assign(const Identifier& id) {
        const Pair* p = &id;
        lo = p->lo;
        hi = p->hi;
        name[0] = 0;
    }
    bool Same(const Identifier&) const;                   // 0x4eaf00
};
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;                                    // 0x126deec
struct Params { char pad[0xa4]; float threshold; };
struct Tracker;
struct TrackerRef { unsigned h; Tracker* Get(); };        // 0x71eac0
namespace sr { struct Biped; }
struct BipedRef { unsigned h; sr::Biped* Get(); };        // 0x71ea70
struct Team { char pad_0[0x314]; BipedRef player; };
struct TeamRef { unsigned h; Team* Get(); };              // 0x71ea70
struct Table { bool Check(const unsigned*); };            // 0x4e9f30
struct Tracker {
    char pad_0[0x10];
    Identifier id;
    char pad_60[0x11c - 0x60];
    TeamRef team;
    char pad_120[8];
    Table table;
    void Add(float);                                      // 0x785eb0
};
struct Pool { Tracker* Find(const Identifier&); };        // 0x4ec640
extern Pool* g_pool;                                      // 0x1279074

struct Value {
    float amount;
    int pad_4;
    Identifier first, second;
    char a8;
    bool hasSource;
    char flag;
    short index;
    int kind;
    int pad_b4;
    Value(Identifier, float, sr::Biped*, char, Identifier, int); // 0x7ac890
};
struct Node { Node *next, *prev; Value val; };
struct List {
    int allocator;
    Node* head;
    unsigned count;
    void push_back(const Value&);                         // 0x7b8b40
    Value& back() const { return head->prev->val; }
    Node* erase(Node* n) {
        Node* next = n->next;
        if (n != head) {
            n->prev->next = next;
            n->next->prev = n->prev;
            Mem_FreeOrRelease(n, g_heap);
            --count;
        }
        return next;
    }
};

struct Game {
    V16(v00) V16(v10) V16(v20) V16(v30)
    V16(v40) V16(v50) V16(v60) V16(v70)
    V4(v80) virtual void v84(); virtual void v85(); virtual void v86();
    virtual char Check(sr::Biped*); // +0x21c
    virtual void Notify(sr::Biped*, Value&); // +0x220
};
extern Game* g_game;                                      // 0x127905c

namespace sr {
struct Biped {
    char pad_0[4];
    short index;
    char pad_6[0x1c - 6];
    unsigned params;
    char pad_20[0x80 - 0x20];
    unsigned team;
    char pad_84[0x284 - 0x84];
    unsigned mask284;
    bool flag288;
    char pad_289[7];
    unsigned v290, v294, mask298;
    char pad_29c[0xe7c - 0x29c];
    List history;
    float total;
    char pad_e8c[0xee0 - 0xe8c];
    Identifier last;
    double stamp;
    int lastKind;
    short lastIndex;
    char pad_f3e[0xf90 - 0xf3e];
    TrackerRef self;

    bool CheckThresholdActive(Params*);                   // 0x8dc880
    float ReadFloat29c();                                 // 0x8dc620
    float ReadFloat284();                                 // 0x8dc580
    void vfBF(float, const Identifier&, Biped*, int);
};

// FUNCTION: 007bb1e0
void Biped::vfBF(float amount, const Identifier& id, Biped* src, int kind)
{
    union { float f; unsigned bits; char flag; double upper; Tracker* owner; };
    src = src ? src : src;
    Params* p = (Params*)Resolve(&g_HandleTable[params & 0xffff], params);
    if (!CheckThresholdActive(p)) {
        if (flag288)
            Ordinal_5020(v290, v294, &f);
        else
            { unsigned a_ = mask298; unsigned b_ = mask284; bits = (~a_ & b_) | (~b_ & a_); }
        { double d = p->threshold; d = d - Pad(Pad(f)); total = (float)d; }
    } else {
        upper = ReadFloat29c();
        total = (float)(upper - ReadFloat284());
    }
    if (amount == 0.0f) return;
    total = amount + total;
    Game* game = g_game;
    flag = game->Check(this);
    if (amount > 0.0f) {
        last.Assign(id);
        stamp = g_clock->now;
        Identifier other;
        if (id.Valid()) {
            Tracker* tracker = g_pool->Find(id);
            if (tracker) {
                Team* t = tracker->team.Get();
                if (t) {
                    Biped* player = t->player.Get();
                    if (player) {
                        Tracker* owner = player->self.Get();
                        if (owner) other.CopyFrom(owner->id);
                    }
                }
            }
        }
        if (src) lastIndex = src->index;
        else lastIndex = -1;
        if (history.count) {
            Value& prev = history.back();
            if (prev.first.Same(id) && (src ? prev.hasSource : !prev.hasSource) &&
                other.Same(prev.second) && prev.kind == kind) {
                prev.amount += amount;
            } else {
                history.push_back(Value(id, amount, src, flag, other, kind));
            }
        } else {
            history.push_back(Value(id, amount, src, flag, other, kind));
        }
        game->Notify(this, history.back());
    } else if (!src) {
        Node* it = history.head->next;
        Tracker* tracker = g_pool->Find(id);
        owner = self.Get();
        if (amount < 0.0f) do {
            if (it == history.head) break;
            bool credit = false;
            Tracker* prev = g_pool->Find(it->val.first);
            if (!prev || prev->table.Check(&team)) credit = true;
            if (tracker && tracker->table.Check(&team)) credit = false;
            if (tracker == owner) credit = false;
            float value = it->val.amount;
            if (!(value > -amount)) {
                if (tracker && credit) tracker->Add(value);
                amount += it->val.amount;
                it = history.erase(it);
            } else {
                if (tracker && credit) tracker->Add(-amount);
                it->val.amount = amount + it->val.amount;
                break;
            }
        } while (amount < 0.0f);
    }
    if (!history.count) total = 0.0f;
}
}
