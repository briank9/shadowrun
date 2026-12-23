// STATUS: PARTIAL 78.2%
// NAME: sr::Phenomena::Update
// DOES: [Combat] Ticks an area effect ten times a second: finds the objects inside its volume, applies the effect to each one, starts the target, link and source effects, and forgets objects that have left.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NOTE: 56 of 809 instructions differ, 26 of them in more than a register or stack slot. Left: which registers hold this, zero and
// `self` across the two contact loops, and in the pair loop the place where the array pointer and the zero are loaded again.
// NOTE: `J_(phantom)` is a no-code knob. With plain `phantom` only 35 instructions differ (this and zero in the original
// registers), but the code is 14 bytes short and the byte score drops to 23.6%: continue from that version.
// NOTE: `unsigned key = object->id;` plus `found.map->Set(...)` in the first loop gives that loop exactly, but swaps esi and edi everywhere.
// NOTE: ResolveTo writes its out variable separately from the result it returns. That is a stand-in: the
// original also keeps the target in a register and re-reads the stored copy at the loop bottom.
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x - v.x, y - v.y, z - v.z); }
};
const Vec3& ZeroVector();                               // 0x4a8ec0

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                     // 0x11e8cf0

template<class T> __forceinline T* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct ResourceId {
    union { struct { unsigned lo, hi; }; unsigned __int64 all; };
    bool operator==(const ResourceId& o) const { return all == o.all; }
};
extern ResourceId g_nullId;                             // 0x1277b08

struct Type { bool IsAncestorOf(Type*); };              // 0x488ca0
extern Type* g_keyedType;                               // 0x1279f44
extern Type* g_modelType;                               // 0x1959f38

template<class T> __forceinline T* ResolveTo(T*& out, const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    T* r; if (a == b) { r = (T*)e.obj; *(T* volatile*)&out = r; } else { r = 0; *(T* volatile*)&out = 0; } return r;
}
struct String {
    const char* data;
    String(const String& s);                            // 0x42ec20
    ~String();                                          // 0x40152d
    bool IsBlankWs() const;                             // 0x466df0
};
bool Check_StartsWithS(const String& s);                // 0x7fa330

struct SpawnKey {
    unsigned v;
    SpawnKey() : v(3) {}
    SpawnKey(unsigned a) : v(a) {}
    SpawnKey(const SpawnKey& o) : v(o.v) {}
};

struct Transform { float m[9]; Vec3 pos; };
struct Body { char pad[0x90]; Transform transform; const Transform& GetTransform() const { return transform; } };
struct BodyRef { unsigned id; Body* Get(); };           // 0x4ce200

struct Object {
    V16(a) V16(b) V4(c0) virtual void c10(); virtual void c11();
    virtual int MakeTarget();                           // +0x98
    virtual void c13();
    V4(c2) V4(c3) V16(d) V16(e) V16(f) V4(g0) V4(g1)
    virtual void g20(); virtual void g21();
    virtual void* FindSlot(const String&);              // +0x1a8
    virtual void* FindBone(const String&);              // +0x1ac
    union { unsigned short id; int handle; };
    unsigned short GetId() const { return id; }
    Type* type;
    char padc[0x60 - 0xc];
    BodyRef body;
    char pad64[0x80 - 0x64];
    int color;
    SpawnKey GetKey();                                  // 0x611c90
};

bool Entity_CloneFromTemplate(struct Template*, struct Entity*, int);    // 0x7fc340

struct Event {
    virtual void e0(); virtual void e1();
    virtual void Post();                                // +0x08
    virtual void e3(); virtual void e4(); virtual void e5();
    virtual void SetTarget(int id, Object*, Object*, int, int, int, int, int, int);  // +0x18
    virtual void Attach(int, Object*, Object*, void*, void*, void*, void*, void*, int, int);  // +0x1c
    virtual void e8();
    virtual void SetOffset(const Vec3&);                // +0x24
    virtual void e10();
    virtual void SetScale(float);                       // +0x2c
    char pad4[0x84 - 4];
    int color;
    char pad88[0x100 - 0x88];
    Event(const ResourceId&, const SpawnKey&, int, int, const Transform*, int, int,
          bool (__cdecl*)(struct Template*, struct Entity*, int));     // 0x7f9f50
    static void* operator new(unsigned size);           // 0x71e280
    static void operator delete(void*);
};

struct Sync {
    void ReadEnter();                                   // 0xbbb5b0
    void ReadLeave();                                   // 0xbbb600
    long WriteEnter();                                  // 0xbbb660
    long WriteLeave();                                  // 0xbbb6a0
};
struct World { char pad[0x130]; Sync sync; };
extern World* g_world;                                  // 0x12790c4
struct ReadLock {
    ReadLock() { g_world->sync.ReadEnter(); }
    ~ReadLock() { g_world->sync.ReadLeave(); }
};
struct WriteLock {
    WriteLock() { g_world->sync.WriteEnter(); }
    ~WriteLock() { World* w = *(World* volatile*)&g_world; w->sync.WriteLeave(); }
};

struct hkCollidable;
Object* Collidable_GetObject(const hkCollidable*);      // 0x611d40

template<class T> struct hkArray {
    T* data; int size; int cap;
    T& operator[](int i) { return data[i]; }
    int getSize() const { return size; }
};
struct hkRootCdBodyPair { const hkCollidable* a; unsigned keyA; const hkCollidable* b; unsigned keyB; };
template<class T, int N> struct hkInplaceArray {
    T* data; int size; int cap;
    T storage[N];
    T& operator[](int i) { return data[i]; }
    hkInplaceArray() : data(storage), size(0), cap(0x80000000 | N) {}
};
struct hkCdBodyPairCollector {
    bool earlyOut;
    hkCdBodyPairCollector() {}
    virtual ~hkCdBodyPairCollector() {}
};
struct hkAllCdBodyPairCollector : hkCdBodyPairCollector {
    hkInplaceArray<hkRootCdBodyPair, 16> hits;
    hkAllCdBodyPairCollector() { reset(); }
    void reset() { hits.size = 0; earlyOut = false; }
    hkArray<hkRootCdBodyPair>& getHits() { return *(hkArray<hkRootCdBodyPair>*)&hits; }
    virtual ~hkAllCdBodyPairCollector();                // 0x506440
};
struct Phantom {
    V4(a) V4(b) V4(c) virtual void d0(); virtual void d1();
    virtual void GetPenetrations(hkAllCdBodyPairCollector&);    // +0x38
    char pad4[0x10 - 4];
    int collidable;
    const hkCollidable* GetCollidable() const { return (const hkCollidable*)&collidable; }
    char pad14[0x90 - 0x14];
    hkArray<const hkCollidable*> overlaps;
};

static inline unsigned short Key(unsigned short k) { return k; }
struct Contact {
    unsigned id;
    int ticks;
    bool inside;
    float scale;
    Contact(Object* object, float s);                   // 0x8834e0
};
inline Contact::Contact(Object* object, float s) {
    id = 0;
    if (object) id = object->handle; else id = 0;
    ticks = 0;
    inside = true;
    scale = s;
}
struct ContactNode {
    ContactNode *left, *parent, *right;
    unsigned short key;
    Contact value;
    char color, isNil;
};
struct ContactMap {
    struct iterator {
        ContactNode* node;
        iterator() {}
        iterator(ContactNode* n) : node(n) {}
        bool operator==(const iterator& o) const { return node == o.node; }
        bool operator!=(const iterator& o) const { return node != o.node; }
        __declspec(noinline) void Next() {              // 0x882e90
            if (node->isNil) {
            } else if (!node->right->isNil) {
                ContactNode* n = node->right;
                while (!n->left->isNil) n = n->left;
                node = n;
            } else {
                ContactNode* up;
                while (!(up = node->parent)->isNil && node == up->right) node = up;
                node = up;
            }
        }
    };
    int compare;
    ContactNode* head;
    int size;
    iterator find(const unsigned short& key);           // 0x883e50
    iterator erase(iterator it);                        // 0x883ba0
    iterator begin() { return iterator(head->left); }
    iterator end() { return iterator(head); }
    void Set(const unsigned short& key, const Contact& value);  // 0x884a20
};
struct ContactLookup {                                  // 0x884090
    ContactMap* map;
    ContactMap::iterator it, last;
    ContactLookup(ContactMap& m, const unsigned short& key) : it(0), last(0) {
        map = &m;
        it = map->find(key);
        last = map->end();
    }
    bool Found() const { return it != last; }
    Contact& Value() { return it.node->value; }
};
struct ContactWalker {
    ContactMap* map;
    ContactMap::iterator it;
    ContactWalker(ContactMap& m) { map = &m; it = map->begin(); }
    bool AtEnd() const { return it == map->end(); }
    Contact& Value() { return it.node->value; }
    void Next() { it.Next(); }
    void Erase() { it = map->erase(it); }
};

struct PhenomenaData {
    char pad0[0x78];
    ResourceId targetEffect;
    ResourceId sourceEffect;
    ResourceId linkEffect;
    String linkSourceBone, linkTargetBone;
    ResourceId returnEffect;
    String returnSourceBone, returnTargetBone;
    float interval;
    char padac[0xb0 - 0xac];
    int maxTicks;
    char padb4;
    bool scaleTarget, scaleSource;
    char padb7;
    bool useScale;
};
struct DataRef { unsigned id; PhenomenaData* Get(); };  // 0x8832b0

struct Phenomena {
    V16(a) V4(b)
    virtual bool Apply(Object* target, Object* source, float dt, bool first, Contact* contact);    // +0x50
    char pad4[0x1c - 4];
    DataRef data;
    char pad20[0x28 - 0x20];
    bool active;
    ContactMap contacts;
    char pad38[0x64 - 0x38];
    Vec3 pos;
    Phantom* phantom;
    unsigned short filter, id;
    bool pad78, useBounds, enabled;
    float elapsed, cooldown, intensity, scale;
    unsigned short GetId() const { return id; }
    float Scale() const { return scale; }
    Object* Self() const;
    void Update(float dt, Object* source);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }

// FUNCTION: 00884ba0
void Phenomena::Update(float dt, Object* source)
{
    if (enabled) {
    PhenomenaData* d = data.Get();
    bool ready = false;
    bool triggered = false;
    active = false;
    elapsed += dt;
    if (elapsed >= 0.1) {
    float step = elapsed;
    elapsed = 0.0f;
    if (cooldown <= 0.0f) {
        ready = true;
        cooldown = 0.0f;
    } else {
        cooldown -= step;
    }
    Phantom* p = phantom;
    if (p) {
        if (useBounds) {
            ReadLock lock;
            for (int i = 0; i < p->overlaps.getSize(); ++i) {
                const hkCollidable*& other = p->overlaps[i];
                Object* object = Collidable_GetObject(other);
                if (object) {
                    int key = object->GetId();
                    ContactLookup found(contacts, Key(key));
                    if (found.Found())
                        found.Value().inside = true;
                    else
                        contacts.Set(Key(key), Contact(object, scale));
                }
            }
        } else {
            hkAllCdBodyPairCollector collector;
            const hkCollidable* self;
            {
                WriteLock lock;
                self = J_(phantom)->GetCollidable();
                p->GetPenetrations(collector);
            }
            ReadLock lock;
            for (int i = 0; i < collector.hits.size; ++i) {
                const hkCollidable* a = collector.hits[i].a;
                const hkCollidable* other;
                if (a != self)
                    other = a;
                else if ((other = collector.hits[i].b) == self)
                    continue;
                {
                    Object* object = Collidable_GetObject(other);
                    if (object) {
                        ContactMap& map = contacts;
                        ContactLookup found(map, object->GetId());
                        if (found.Found())
                            found.Value().inside = true;
                        else
                            map.Set(object->GetId(), Contact(object, scale));
                    }
                }
            }
        }
        ContactWalker walker(contacts);
        while (!walker.AtEnd()) {
            Contact& contact = walker.Value();
            Object* held;
            Object* target = ResolveTo(held, contact.id);
            if (target && (d->maxTicks <= 0 || contact.ticks <= d->maxTicks) &&
                Apply(target, source, step, contact.ticks == 0, &contact)) {
                active = true;
                if (GetId() == target->GetId()) continue;
                triggered = true;
                if (ready) {
                    if (!(d->targetEffect == g_nullId)) {
                        Vec3 offset(ZeroVector());
                        const Transform& where = target->body.Get()->GetTransform();
                        if (source) offset = where.pos - pos;
                        Event* e = new Event(d->targetEffect, target->GetKey(), 3, 0, &where, 0, 0, Entity_CloneFromTemplate);
                        e->SetTarget(target->MakeTarget(), target, source, 0, 0, 0, 0, 1, 0);
                        if (d->scaleTarget) e->SetScale(d->useScale ? contact.scale : intensity);
                        e->color = target->color;
                        e->SetOffset(offset);
                        e->Post();
                    }
                    if (!(d->linkEffect == g_nullId)) {
                        void* sourceSlot = 0;
                        void* sourceBone = 0;
                        void* targetSlot = 0;
                        const String& from = d->linkSourceBone;
                        if (!from.IsBlankWs() && source && source->type->IsAncestorOf(g_modelType)) {
                            String name(from);
                            if (Check_StartsWithS(name)) {
                                if (void* slot = source->FindSlot(from)) sourceSlot = slot;
                            } else {
                                if (void* bone = source->FindBone(from)) sourceBone = bone;
                            }
                        }
                        const String& to = d->linkTargetBone;
                        if (!to.IsBlankWs() && target->type->IsAncestorOf(g_modelType)) {
                            String name(to);
                            if (Check_StartsWithS(name)) {
                                if (void* slot = target->FindSlot(to)) targetSlot = slot;
                            }
                        }
                        Event* e = new Event(d->linkEffect, SpawnKey(0x3b), 3, 0, 0, 0, 0, Entity_CloneFromTemplate);
                        e->Attach(0, target, source, sourceSlot, sourceBone, sourceSlot, sourceBone, targetSlot, 1, 0);
                        e->color = target->color;
                        e->Post();
                    }
                    if (!(d->returnEffect == g_nullId)) {
                        void* sourceSlot = 0;
                        void* targetSlot = 0;
                        void* bone = 0;
                        const String& from = d->returnSourceBone;
                        if (!from.IsBlankWs() && source && source->type->IsAncestorOf(g_modelType)) {
                            String name(from);
                            if (Check_StartsWithS(name)) {
                                if (void* slot = source->FindSlot(from)) sourceSlot = slot;
                            } else {
                                if (void* b = source->FindBone(from)) bone = b;
                            }
                        }
                        const String& to = d->returnTargetBone;
                        if (!to.IsBlankWs() && target->type->IsAncestorOf(g_modelType)) {
                            String name(to);
                            if (Check_StartsWithS(name)) {
                                if (void* slot = target->FindSlot(to)) targetSlot = slot;
                            }
                        }
                        Event* e = new Event(d->returnEffect, SpawnKey(0x3b), 3, 0, 0, 0, 0, Entity_CloneFromTemplate);
                        e->Attach(0, source, target, targetSlot, bone, targetSlot, bone, sourceSlot, 1, 0);
                        e->color = target->color;
                        e->Post();
                    }
                }
            }
            contact.ticks++;
            if (held && (contact.ticks < d->maxTicks || contact.inside)) {
                contact.inside = false;
                walker.Next();
            } else {
                walker.Erase();
            }
        }
    } else {
        Contact contact(0, scale);
        contact.ticks = 1;
        if (Apply(0, source, step, false, &contact)) triggered = true;
    }
    if (ready && triggered) {
        cooldown = d->interval;
        SpawnKey key;
        if (source->type->IsAncestorOf(g_keyedType)) key = source->GetKey();
        if (!(d->sourceEffect == g_nullId)) {
            const Transform& where = source->body.Get()->GetTransform();
            Event* e = new Event(d->sourceEffect, key, 3, 0, &where, 0, 0, Entity_CloneFromTemplate);
            e->SetTarget(source->MakeTarget(), source, source, 0, 0, 0, 0, 1, 0);
            if (d->scaleSource) e->SetScale(d->useScale ? scale : intensity);
            e->color = source->color;
            e->Post();
        }
    }
    }
    }
}
