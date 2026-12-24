// STATUS: MATCH
// DOES: [Combat] After a death gives the kill and the help to the attackers of the last 7 seconds, sorted by damage.
// NAME: sr::Object::CreditDamage
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
union FloatBits { float f; unsigned bits; };
void __stdcall Ordinal_5020(unsigned, unsigned, float*);
struct EncodedFloat {
    unsigned key;
    bool secure;
    char pad[7];
    unsigned a, b, masked;
    __forceinline float Get() const {
        if (secure) {
            float r;
            Ordinal_5020(a, b, &r);
            return r;
        }
        FloatBits result;
        unsigned value = masked;
        unsigned k = key;
        result.bits = (value & ~k) | (k & ~value);
        return result.f;
    }
};
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct IdKey { unsigned low, high; };
struct __declspec(novtable) IIdent { virtual void v0(); char name[0x44]; };
struct __declspec(novtable) PlayerIdentifier : IdKey, IIdent {
    virtual void v0();
    IdKey Key() const { return *static_cast<const IdKey*>(this); }
    PlayerIdentifier& operator=(const PlayerIdentifier&);
};

struct Value {
    __forceinline bool Same(const Value& target) const {
        IdKey x = target.id.Key();
        IdKey y = id.Key();
        return y.low == x.low && y.high == x.high;
    }
    float amount;
    int pad;
    PlayerIdentifier id;
    unsigned handle;
    bool skip;
    bool recent;
    double time;
    PlayerIdentifier& GetPlayer(PlayerIdentifier* dest);
    bool IsValid();
};
struct Node {
    Node* next;
    Node* prev;
    Value value;
    Node* Advance() volatile { return next; }
};
struct List {
    int allocator;
    Node* head;
    unsigned n;
    unsigned size() const { return n; }
    Node* begin() { return head->next; }
    Node* end() { return head; }
    void sort();
    void clear() {
        Node* p = head->next;
        head->next = head;
        head->prev = head;
        n = 0;
        while (p != head) {
            Node* tmp = p->next;
            Mem_FreeOrRelease(p, g_heap);
            p = tmp;
        }
    }
};
struct Clock { char pad_0[0x30]; double time; };
extern Clock* g_clock;
struct Ref { unsigned id; void* Get(); };

namespace sr {
struct VTV;
struct Rules {
    V16(a) V16(b) V4(c) V4(d) V4(e)
    virtual void f(); virtual void g();
    virtual float GetMinimum();                    // 0xb8
    virtual int GetLimit();                        // 0xbc
    virtual float GetThreshold();                   // 0xc0
    V4(h) V4(i) V4(j)
    virtual void Process(VTV* v, int arg);         // 0xf4
};
extern Rules* g_rules;
struct VTV {
    V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V16(v5) V16(v6)
    V4(v7) V4(v8) V4(v9)
    virtual double GetDelay();                     // 0x1f0
    char pad_4[0x1c - 4];
    Ref ref;
    char pad_20[0x29c - 0x20];
    EncodedFloat maximum;
    List candidates;
    void Select(const PlayerIdentifier&, VTV*, int, bool, int);
    void Ai_SelectBestCandidate(Value* initial, int arg);
};

// FUNCTION: 008e7400
void VTV::Ai_SelectBestCandidate(Value* initial, int arg)
{
    Value* target = *(Value* volatile*)&initial;
    Rules* rules = g_rules;
    if (rules) {
        rules->Process(this, 0);
        ref.Get();
        candidates.sort();
        int count = candidates.size() < rules->GetLimit() + 1 ? candidates.size() : rules->GetLimit() + 1;
        Node* it = candidates.begin();
        bool found = false;
        struct { PlayerIdentifier other, selected; } ids;
#pragma pack(push, 4)
        struct {
            union { double now; float amount; };
            int index;
        } work;
#pragma pack(pop)
        if (!target->skip) {
            if (target->recent) {
                work.now = g_clock->time;
                work.now -= GetDelay();
                for (int i = 0; i < count; it = it->next, ++i) {
                    Value& cur = it->value;
                    if (work.now - cur.time < 7.0 && !cur.Same(*target) && cur.amount >= 0.0f) {
                        ids.selected = cur.GetPlayer(&ids.other);
                    }
                }
            } else {
                for (work.index = 0; work.index < count; it = it->next, ++work.index) {
                    Value& cur = it->value;
                    if (cur.Same(*target)) {
                        work.amount = cur.amount;
                        if (work.amount / maximum.Get() > rules->GetThreshold()) {
                            Select(cur.GetPlayer(&ids.selected), this, 0, cur.IsValid(), arg);
                            found = true;
                            break;
                        }
                    }
                }
                it = candidates.begin();
                if (!found && it != candidates.end()) {
                    Value& cur = it->value;
                    Select(cur.GetPlayer(&ids.selected), this, 0, cur.IsValid(), arg);
                    --count;
                    it = it->next;
                }
                for (int j = 0; j < count; ++j) {
                    if (maximum.secure)
                        Ordinal_5020(maximum.a, maximum.b, &work.amount);
                    rules->GetMinimum();
                    it = it->Advance();
                }
            }
        }
    }
    candidates.clear();
}
}
