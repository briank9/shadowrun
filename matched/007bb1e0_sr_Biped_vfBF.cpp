// STATUS: 98.6% no filler; history is a real std::list with the game allocator (same code as before). Left: id and src are in each other's registers (ebx/ebp) in the whole function
// DOES: [Combat] Changes a character's running amount and keeps a history of who caused it. A positive amount is added to the history (merged with the last entry from the same source); a negative one uses up the oldest entries and credits their owners.
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;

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

#define V4(s) virtual void s##a(); virtual void s##b(); virtual void s##c(); virtual void s##d();
#define V16(s) V4(s##a) V4(s##b) V4(s##c) V4(s##d)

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

void __stdcall Ordinal_5020(unsigned, unsigned, float*);

union FU { float f; unsigned u; };
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
__forceinline float Flt(unsigned u) { FU c; c.u = u; return c.f; }
struct SecureFloat {
    unsigned key;
    bool secure;
    char pad_5[7];
    unsigned blobA, blobB, masked;
    __forceinline float Get() const {
        if (secure) { float r; Ordinal_5020(blobA, blobB, &r); return r; }
        return Flt(Enc(key, masked));
    }
};
struct Pair {
    __int64 key;
    Pair() : key(0x8000000000000000) {}
    const __int64& Key() const { return key; }
    bool Valid() const { return key != 0x8000000000000000; }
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
        key = p->key;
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
typedef std::list<Value, GameAlloc<Value> > List;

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
    SecureFloat current;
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
    Params* p = (Params*)Resolve(&g_HandleTable[params & 0xffff], params);
    if (!CheckThresholdActive(p)) {
        total = p->threshold - current.Get();
    } else {
        total = ReadFloat29c() - ReadFloat284();
    }
    if (amount == 0.0f) return;
    float& sum = total; sum = amount + sum;
    Game* game = g_game;
    char flag = game->Check(this);
    if (amount > 0.0f) {
        last.Assign(id);
        { Clock* clock = g_clock; stamp = clock->now; }
        Identifier other;
        if (id.Key() != 0x8000000000000000) {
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
        if (history.size()) {
            Value& prev = history.back();
            const Identifier& pid = prev.first; if (pid.Same(id) && (src ? prev.hasSource : !prev.hasSource) && other.Same(prev.second) && prev.kind == kind) {
                prev.amount += amount;
            } else {
                history.push_back(Value(id, amount, src, flag, other, kind));
            }
        } else {
            history.push_back(Value(id, amount, src, flag, other, kind));
        }
        game->Notify(this, history.back());
    } else if (!src) {
        List::iterator it = history.begin();
        Tracker* tracker = g_pool->Find(id);
        Tracker* owner = self.Get();
        if (amount < 0.0f) do {
            if (it == history.end()) break;
            bool credit = false;
            Tracker* prev = g_pool->Find(it->first);
            if (!prev || prev->table.Check(&team)) credit = true;
            if (tracker && tracker->table.Check(&team)) credit = false;
            if (tracker == owner) credit = false;
            float value = it->amount;
            if (!(value > -amount)) {
                if (tracker && credit) tracker->Add(value);
                amount += it->amount;
                it = history.erase(it);
            } else {
                if (tracker && credit) tracker->Add(-amount);
                it->amount = amount + it->amount;
                break;
            }
        } while (amount < 0.0f);
    }
    if (!history.size()) total = 0.0f;
}
}
