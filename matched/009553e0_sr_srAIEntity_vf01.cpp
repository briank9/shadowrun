// STATUS: 85.3% Left: the compiler aligns the inner climb/leftmost loops instead of the two tree-loop tops; b1e9's true block is not out of line (orig: zero in edi, true block inside the alternate-slot Resolve; the && form gives fewer wrong rows, 8052 B), alternate slot not kept in edi, NodeList -1 in ebx stored after count, register order in the first block. scratch hard_1738_w6.cpp (Byte cur + Slot ctor, FlagBit(2), && form) has the fewest wrong rows (130) but is 8048 B
// DOES: [AI] Refreshes the AI entity's snapshot of its unit each update: state flags, weapon slots, nearby pickups and the target position.
#define _SECURE_SCL 0
#include <vector>
#include <math.h>
#pragma intrinsic(fabs)

typedef unsigned char Byte;
struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
    unsigned value;
    __forceinline Obj* Get() const {
        volatile HandleEntry* p = g_HandleTable + (value & 0xffff);
        Obj* obj = p->obj;
        unsigned key = p->tag;
        unsigned id = value;
        volatile HandleEntry e;
        e.obj = obj;
        e.tag = key;
        unsigned __int64 a = e.tag, b = id;
        if (a == b) return e.obj;
        return 0;
    }
    __forceinline Obj* Resolve() const {
        volatile HandleEntry* p = g_HandleTable + (value & 0xffff);
        Obj* obj = p->obj;
        unsigned key = p->tag;
        volatile HandleEntry e;
        e.obj = obj;
        unsigned id = value;
        e.tag = key;
        unsigned __int64 a = e.tag, b = id;
        if (a == b) return ((HandleEntry&)e).obj;
        return 0;
    }
    Obj* ResolveClass();
};

struct Pair {
    unsigned a, b;
    Pair() {}
    Pair(const Pair& o) : a(o.a), b(o.b) {}
    Pair& operator=(const Pair& other) { a = other.a; b = other.b; return *this; }
    bool operator==(const Pair& other) const { return *(const unsigned __int64*)this == *(const unsigned __int64*)&other; }
};
extern Pair g_none;
struct Range {
    float low, high;
    Range& operator=(const Range& r) { low = r.low; high = r.high; return *this; }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    float LengthSquared() const { return x*x + y*y + z*z; }
    float DistanceSquared(const Vec3& v) const {
        Vec3 d(x - v.x, y - v.y, z - v.z);
        return d.LengthSquared();
    }
    static const Vec3& Max() {
        static Vec3 v(3.402823466e38f, 3.402823466e38f, 3.402823466e38f);
        return v;
    }
};
struct __declspec(align(16)) Matrix {
    Vec3 basis[3], position;
    Matrix& operator=(const Matrix& v) {
        basis[0] = v.basis[0]; basis[1] = v.basis[1]; basis[2] = v.basis[2];
        position = v.position;
        return *this;
    }
    void CopyFrom(const Matrix&);
};

struct Node {
    Node *left, *parent, *right;
    int index;
    Handle id;
    Byte color, nil;
};
struct Cursor {
    void* tree;
    Node *cur, *end;
    static Node* Leftmost(Node* n) {
        while (!n->left->nil) n = n->left;
        return n;
    }
    void Next() {
        if (!cur->nil) {
            if (!cur->right->nil) cur = Leftmost(cur->right);
            else {
                Node* p;
                while (!(p = cur->parent)->nil && cur == p->right)
                    cur = p;
                cur = p;
            }
        }
    }
};
struct NodeList {
    int alloc;
    void* head;
    int count, index;
    void* NewNode();
    NodeList() : index(-1) { head = NewNode(); count = 0; }
    ~NodeList();
};
struct Entry {
    Handle item, other;
    int value, count;
    float distance;
    Entry(Handle id, int v, int n, float d) { item = id; other.value = 0; value = v; count = n; distance = d; }
    Entry(Handle id, float d) : other(id), distance(d) { item.value = 0; }
    Entry& operator=(const Entry& r) {
        item = r.item; other = r.other; value = r.value; count = r.count; distance = r.distance;
        return *this;
    }
};
struct Results : std::vector<Entry> {
    void Push(const Entry&);
};
struct Enumeration {
    void* list;
    void* cursor;
    void Begin();
    void Advance();
    Obj* Current();
    Enumeration(void* p) : list(p), cursor(0) { Begin(); }
};
struct Slot { Byte value; };
struct Blend {
    float x, y, z;
    bool active;
    bool Check(const float& time, float threshold);
};
void __stdcall ReadValue(int, int, float*);
extern Obj* g_settings;
extern Obj* g_world;
extern Obj* g_registry;
extern Obj* g_type;

struct Obj {
    template<class T> __forceinline T& At(unsigned n) {
        return *reinterpret_cast<T*>(reinterpret_cast<char*>(this) + n);
    }
    template<class R> __forceinline R Call(unsigned n) {
        typedef R (__thiscall *Fn)(Obj*);
        return (*reinterpret_cast<Fn**>(this))[n / 4](this);
    }
    template<class R, class A> __forceinline R Call(unsigned n, A arg) {
        typedef R (__thiscall *Fn)(Obj*, A);
        return (*reinterpret_cast<Fn**>(this))[n / 4](this, arg);
    }
    template<class R, class A, class B> __forceinline R Call(unsigned n, A a, B b) {
        typedef R (__thiscall *Fn)(Obj*, A, B);
        return (*reinterpret_cast<Fn**>(this))[n / 4](this, a, b);
    }
    int Kind() { return Call<int>(0x50); }
    float Prop284();
    float Prop29c();
    void Position(Vec3&);
    bool Threshold(Obj*);
    bool StateFlag();
    bool TimerActive();
    bool Done();
    float Fraction();
    Cursor FirstTree();
    Cursor SecondTree();
    int Lookup(int);
    float Query(int);
    float Value();
    int Classify(int);
    bool Idle();
    bool NotMode7();
    bool Available(Slot);
    Handle& SlotRef(Slot);
    int Count();
    int Limit();
    bool Special();
    int Linked();
    int Ordinal();
    int Total();
    Range GetRange();
    void SetFlag(int);
    Byte State78();
    bool Active();
    Handle& Refresh(Obj*);
    Matrix LookupMatrix();
    int Extra();
    int NumValid(int);
    int PairValue(int);
    bool Occupied();
    bool Accept(Obj*);
    bool Contains(Obj*);
    bool IsRelated(Obj*);
    int TypeId();
    __forceinline bool IsType(Obj*& info) { int t = TypeId(); return t == info->At<int>(0x438); }
    bool Valid();
    bool CanActivate();
    bool Ready();
    bool Match(int);
    Obj* GetSlot(int);
    bool IsA(Obj*);
    bool CanUse(int);

    __forceinline float Percent() {
        if (At<bool>(0x490)) {
            float val;
            ReadValue(At<int>(0x498), At<int>(0x49c), &val);
            return val;
        }
        unsigned b = At<unsigned>(0x4a0), a = At<unsigned>(0x48c);
        union { unsigned i; float f; } bits;
        bits.i = (~b & a) | (~a & b);
        return bits.f;
    }
};
__declspec(noinline) Cursor Obj::SecondTree() {
    Cursor c;
    c.cur = 0;
    c.end = 0;
    c.tree = this;
    c.cur = At<Node*>(4)->left;
    c.end = At<Node*>(4);
    return c;
}
struct SettingsI {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual float Threshold(int, int);
};
struct OwnerI {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void d82();
    virtual void d83();
    virtual void d84();
    virtual int Id154();
};
namespace gaia {
struct AIEntity {
    void vf01();
    char pad0[0x14];
    Obj* controller;
    char pad18[0x40 - 0x18];
    Matrix transform, origin;
    char padA0[0xc8 - 0xa0];
    float height, padcc;
    Matrix slotTransform;
    char pad100[0x18];
    Vec3 direction, position;
    char pad130[8];
    float current, maximum, f140, f144, f148, f14c;
    Vec3 v150, v15c;
    Byte pad168;
    Byte b169,b16a,b16b,b16c,b16d;
    bool mode1,mode2,mode3,mode4,mode5,mode6,mode7;
    bool b175;
    int state;
    bool b17c,b17d,b17e,b17f,b180;
    char pad181[0x1d0 - 0x181];
};
}
namespace sr {
struct srAIEntity : gaia::AIEntity {
    Handle handle;
    Obj* owner;
    int action, mode;
    bool b1e0,b1e1,b1e2,b1e3,b1e4,b1e5,b1e6,b1e7,b1e8,b1e9;
    float f1ec, f1f0, started, ended;
    int i1fc, i200, i204, i208;
    Vec3 scale;
    unsigned flags;
    char pad21c[0x240 - 0x21c];
    Blend blend;
    int delay;
    Obj* info[2];
    float fraction;
    int counts[2], limits[2], values[2], totals[2];
    Range ranges[2];
    float time[2], last;
    bool b29c,b29d,b29e,b29f,b2a0;
    int i2a4;
    Pair ids[2];
    Results bySlot[2], entries, pending;
    char skipA[0x10], skipB[0x10];
    int i318;
    Byte b31c;
    bool b31d,b31e,b31f,b320,b321,b322,b323;
    char pad324[0xc];
    int i330, i334, i338, i33c;
    char pad340[0x18];
    float f358;
    int pad35c;
    bool b360;
    Obj* classes[9];
    int status[9];
    float amount[9];
    char pad3d0[0x24];
    Obj* itemTypes[2];
    bool b3fc,b3fd,b3fe,b3ff;
    float f400;
    Byte b404,b405,b406;
    char pad407[9];
    int i410;
    char pad414[8];
    Obj* slots[10];
    Byte slotFlags[10];
    Vec3 reference, target;
    void vf01();
    bool Find(const int&);
    bool HasId(Pair id) { return ids[0] == id || ids[1] == id; }
    __forceinline bool FlagBit(int n) { return (flags >> n) & 1; }
    __forceinline bool CheckBlend() {
        double now = owner->At<double>(0x30);
        Obj* settings = g_settings;
        float threshold = ((SettingsI*)settings)->Threshold(13, ((OwnerI*)owner)->Id154());
        return blend.Check((float)now, threshold);
    }
};
typedef char CheckLayout[offsetof(srAIEntity, target) == 0x45c ? 1 : -1];

// FUNCTION: 009553e0
void srAIEntity::vf01()
{
    gaia::AIEntity::vf01();
    Obj* obj = handle.Resolve();
    if (!obj) return;

    Obj* actor = obj->At<Handle>(0x1c).ResolveClass();
    b404 = actor->At<Byte>(0x9ca);
    current = obj->Prop284();
    maximum = obj->Prop29c();
    f140 = actor->At<float>(0xa4);
    v150 = obj->At<Vec3>(0x3b8);
    v15c = obj->At<Vec3>(0x3dc);
    direction = obj->At<Vec3>(0xbd0);
    obj->Position(position);
    f358 = obj->Call<float>(0x210);
    int nextState = actor->At<int>(0x848);
    b1e8 = nextState == 3;
    state = nextState;
    b16b = actor->At<bool>(0x9ca);
    b16d = obj->Threshold(actor);
    if (!b16d && !owner->Call<bool>(0x150)) owner->Call<void>(0xd8);
    if (current < maximum) b17f = obj->At<int>(0xbc0) > 0;
    else b17f = false;
    b17e = obj->At<bool>(0xcf0);
    const Vec3& s = obj->At<Vec3>(0xd70);
    if (fabsf(s.x) > 0.3f || fabsf(s.z) > 0.3f) scale = obj->At<Vec3>(0xd70);
    b1e2 = obj->StateFlag();
    mode1 = false;
    mode2 = false;
    mode3 = false;
    mode4 = false;
    mode5 = false;
    mode6 = false;
    mode7 = false;
    mode = obj->At<int>(0x494);
    switch (mode) {
    case 1: mode1 = true; break;
    case 2: mode2 = true; break;
    case 3: mode3 = true; break;
    case 4: mode4 = true; break;
    case 5: mode5 = true; break;
    case 6: mode6 = true; break;
    case 7: mode7 = true; break;
    }
    b1e0 = obj->At<int>(0xdac) < obj->At<int>(0xd94);
    b180 = obj->TimerActive();
    b175 = obj->Done() || obj->Fraction() != 0.0f;
    if (actor->At<float>(0x56c) > 0.0f) b1e1 = true;
    if (mode6) {
        f148 = height - origin.position.y + f14c;
    } else {
        f144 = height - origin.position.y + f14c;
        if (f148 == 0.0f) f148 = f14c;
    }
    for (int i = 0; i != 9; ++i) {
        classes[i] = 0;
        amount[i] = 0.0f;
        status[i] = 5;
    }
    bool c9 = actor->At<bool>(0x9c9);
    b16c = c9;
    b3fd = false;
    b3ff = false;
    b1e5 = false;
    f400 = 0.0f;
    b1e6 = true;
    b1e7 = true;
    for (int i = 0; i != 10; ++i) {
        slots[i] = 0;
        slotFlags[i] = 0;
    }

    // The first tree uses slot numbers 10 through 19.
    Cursor first = obj->At<Obj>(0x8b0).FirstTree();
    for (; first.cur != first.end; first.Next()) {
        Obj* entry = first.cur->id.Get();
        slots[entry->Kind() - 10] = entry->At<Handle>(0x1c).Resolve();
        slotFlags[entry->Kind() - 10] = entry->At<Byte>(0x2c);
    }

    // The second tree indexes the nine class, status and amount entries.
    Cursor second = obj->At<Obj>(0x8ec).SecondTree();
    for (; second.cur != second.end; second.Next()) {
        Obj* entry = second.cur->id.Get();
        if (entry->Kind() == 0) {
            NodeList list;
            if (entry->Call<int>(0xd4, &list)) b3fd = true;
        } else if (entry->Kind() == 6) {
            f400 = entry->At<Handle>(0x1c).Resolve()->At<float>(0x138);
            b3ff = entry->At<int>(0x28) == 1;
        } else if (entry->Kind() == 3) {
            int* begin = entry->At<int*>(0xe8);
            i208 = !begin ? 0 : entry->At<int*>(0xec) - begin;
        } else if (entry->Kind() == 4) {
            if (entry->At<float>(0xdc) > 0.0f) {
                b1e7 = false;
                if (entry->At<int>(0x28) != 5) b1e5 = true;
            }
            if (entry->At<float>(0xdc) > 0.5f) b1e6 = false;
        }
        classes[entry->Kind()] = entry->At<Handle>(0x1c).Resolve();
        int newStatus = obj->Lookup(entry->Kind());
        status[entry->Kind()] = newStatus;
        float q = obj->Query(entry->Kind());
        amount[entry->Kind()] = q;
        if (i204 > 0 && entry->Kind() == 3 && status[entry->Kind()] == 0 &&
                f358 - entry->Value() < i204)
            status[entry->Kind()] = 1;
    }

    i410 = obj->Call<int>(0x2e0);
    b360 = false;
    i200 = obj->Call<int>(0x2e4);
    obj->Call<void>(0x2b0, &f1f0);
    b405 = false;
    b406 = false;
    if (!obj->At<bool>(0x988)) b1e9 = false;
    else b1e9 = !obj->At<Handle>(0x318).Resolve();
    action = obj->Classify(0);
    b17d = b17c;
    b17c = obj->Idle();
    b169 = false;
    b16a = false;
    b29e = false;
    b29f = obj->NotMode7();
    values[0] = 0;
    values[1] = 0;
    b31d = false;
    b31e = false;
    b31f = false;
    b320 = false;
    b321 = false;
    b322 = false;
    b323 = false;
    info[0] = 0;
    info[1] = 0;
    fraction = 0;
    b29c = false;
    b29d = false;
    ids[0] = g_none;
    ids[1] = g_none;

    Slot active, alternate;
    active.value = obj->Call<Byte>(0x268);
    alternate.value = 1 - active.value;
    if (obj->Available(alternate)) {
        Obj* alt = obj->SlotRef(alternate).Get();
        if (alt) {
            info[1] = alt->At<Handle>(0x1c).Resolve();
            counts[1] = alt->Count();
            limits[1] = alt->Limit();
            ids[1] = alt->At<Pair>(0x20);
            if (alt->Special() && !alt->Linked()) {
                values[1] = 1;
                b169 = true;
                b29d = true;
                totals[1] = 1;
            } else {
                values[1] = alt->Ordinal();
                totals[1] = alt->Total();
            }
            if (alt->Special()) b169 = true;
            ranges[1] = alt->GetRange();
            time[1] = alt->At<float>(0x510);
            if (info[1]->At<float>(0x4d4) > 0.0f) {
                b31e = true;
                if (info[1]->At<bool>(0x346)) b320 = true;
            }
            if (info[1]->At<float>(0x37c) > 0.1f) b322 = true;
        }
    } else {
        time[1] = 2.0f;
    }

    slotTransform.CopyFrom(origin);
    if (obj->Available(active)) {
        Obj* item = obj->SlotRef(active).Get();
        if (item) {
            info[0] = item->At<Handle>(0x1c).Resolve();
            fraction = item->Percent() / 100.0f;
            counts[0] = item->Count();
            limits[0] = item->Limit();
            ids[0] = item->At<Pair>(0x20);
            if (!controller->Call<bool>(0xdc) && !controller->Call<bool>(0xe0))
                item->SetFlag(1);
            if (item->Special() && !item->Linked()) {
                values[0] = 1;
                b169 = true;
                b29c = true;
                totals[0] = 1;
            } else {
                values[0] = item->Ordinal();
                totals[0] = item->Total();
            }
            if (item->Special()) b169 = true;
            ranges[0] = item->GetRange();
            time[0] = item->At<float>(0x510);
            b2a0 = item->State78() != 0;
            if (item->Active()) last = (float)controller->At<double>(0x30);
            Obj* attachment = obj->Refresh(item).Get();
            if (attachment) slotTransform = attachment->LookupMatrix();
            if (info[0]->At<float>(0x4d4) > 0.0f) {
                b31d = true;
                if (info[0]->At<bool>(0x346)) b31f = true;
            }
            if (info[0]->At<float>(0x37c) > 0.1f) b321 = true;
            if (item->Extra()) b323 = true;
        }
    } else {
        time[0] = 2.0f;
    }

    b16a = false;
    if ((ranges[0].high > 5.0f && (counts[0] > 0 || values[0] > 0)) ||
        (ranges[1].high > 5.0f && (counts[1] > 0 || values[1] > 0)))
        b16a = true;
    if (b16a) b169 = true;
    i330 = obj->NumValid(1);
    i338 = obj->NumValid(0);
    i334 = obj->PairValue(1);
    i33c = obj->PairValue(0);

    // Rebuild the nearby lists every fifteen updates and prune stale entries in between.
    if (!owner->Call<bool>(0x230) || g_settings->At<bool>(0x11c)) {
        if (--delay <= 0) {
            delay = 15;
            bySlot[0].clear();
            bySlot[1].clear();
            entries.clear();
            pending.clear();
            Enumeration items(&g_world->At<Obj>(0x138));
            Matrix source = transform;
            while (Obj* candidate = items.Current()) {
                items.Advance();
                if (candidate->Occupied() || !owner->Accept(candidate)) continue;
                if (candidate->Call<Vec3*>(0x108)->LengthSquared() > 1.0f) continue;
                if (reinterpret_cast<Obj*>(skipA)->Contains(candidate)) continue;
                Handle linked = candidate->At<Handle>(0x450);
                Obj* previous = linked.Get();
                if (previous && previous != obj &&
                        previous->At<Obj>(0x80).IsRelated(&obj->At<Obj>(0x80))) {
                    if (HasId(candidate->At<Pair>(0x20))) continue;
                }
                int value = candidate->Ordinal();
                int count = candidate->Count();
                Matrix m;
                candidate->Call<void>(0x8c, &m);
                float d = m.position.DistanceSquared(source.position);
                entries.Push(Entry(candidate->At<Handle>(4), value, count, d));
                if (info[0] && candidate->IsType(info[0]) && count > 0)
                    bySlot[0].Push(Entry(candidate->At<Handle>(4), value, count, d));
                else if (info[1] && candidate->IsType(info[1]) && count > 0)
                    bySlot[1].Push(Entry(candidate->At<Handle>(4), value, count, d));
            }
            Enumeration others(&g_world->At<Obj>(0x148));
            while (Obj* candidate = others.Current()) {
                others.Advance();
                if (candidate->Valid() && candidate->CanActivate()) continue;
                if (candidate->Call<Vec3*>(0x108)->LengthSquared() > 1.0f) continue;
                if (reinterpret_cast<Obj*>(skipB)->Contains(candidate)) continue;
                Matrix m;
                candidate->Call<void>(0x8c, &m);
                float d = m.position.DistanceSquared(source.position);
                if (d < 400.0f)
                    pending.Push(Entry(candidate->At<Handle>(4), d));
            }
        } else {
            for (int i = 0; i < 2; ++i) {
                Results& group = bySlot[i];
                for (Results::iterator it = group.begin(); it != group.end();) {
                    Obj* entry = it->item.Resolve();
                    if (!entry) it = group.erase(it);
                    else if (entry->Occupied()) it = group.erase(it);
                    else ++it;
                }
            }
            for (Results::iterator it = entries.begin(); it != entries.end();) {
                Obj* entry = it->item.Resolve();
                if (!entry) it = entries.erase(it);
                else if (entry->Occupied()) it = entries.erase(it);
                else ++it;
            }
            for (Results::iterator it = pending.begin(); it != pending.end();) {
                Obj* entry = it->other.Resolve();
                if (!entry) it = pending.erase(it);
                else if (entry->Valid()) it = pending.erase(it);
                else ++it;
            }
        }
    }

    Obj* ref = obj->At<Handle>(0x314).Resolve();
    target = Vec3::Max();
    if (ref) {
        reference = ref->Call<Matrix*>(0x124, 0)->position;
        Obj* parent = ref->At<Handle>(0x84).Get();
        if (parent) {
            Obj* node = parent->Call<Obj*>(0x258);
            if (node && node->Ready() && node->At<Obj>(0x144).Match(parent->Call<int>(0x154))) {
                const Matrix& m = node->Ready() || node->At<bool>(0x444)
                    ? node->At<Matrix>(0xe0) : node->At<Matrix>(0x110);
                target = m.position;
            }
        }
    }

    b3fe = false;
    Obj* slot = obj->GetSlot(1);
    if (slot && slot->At<int>(0x28) == 1) b3fe = true;
    Obj* registry = g_registry;
    int count = registry->Call<int>(0x264);
    bool wasActive = b1e3;
    b1e3 = false;
    for (int i = 0; i < count; ++i) {
        Obj* other = registry->Call<Handle*>(0x25c, i)->Get();
        if (other && other->Occupied()) {
            Obj* holder = other->At<Handle>(0x44c).Get();
            if (holder->At<Handle>(0xf90).Get() == owner->At<Handle>(0x2e0).Get()) {
                if (!wasActive) started = (float)owner->At<double>(0x30);
                b1e3 = true;
                b1e4 = true;
                if (registry->At<Obj*>(8)->IsA(g_type)) b1e4 = false;
            }
        } else if (wasActive) {
            ended = (float)owner->At<double>(0x30);
        }
    }

    if (b1e1) flags |= 1;
    else flags &= ~1;
    if (!b1e5) {
        if (Find(11) && !b1e3) flags |= 2;
        else flags &= ~2;
        if (Find(1) && owner->CanUse(1) &&
                CheckBlend() && !b1e3)
            flags |= 4;
        else if ((flags >> 2) & 1) flags &= ~4;
    } else {
        flags &= ~6;
    }
    f1ec = obj->Call<float>(0x1fc);
}
}
