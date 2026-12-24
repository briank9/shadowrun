// STATUS: MATCH
// DOES: [Animation] Changes all animations of a character to those of a new weapon.
// NAME: sr::Biped::ChangeWeaponAnimations
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                             // 0x011e86e0
extern void* g_heap;                                      // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d);   // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    T& operator[](int i) { return data[i]; }
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) { arr.data = 0; arr.capacity = 0; }
    ~Vec() { if (arr.data) delete[] arr.data; }
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        int capacity = arr.capacity;
        if (n > capacity) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct WString {
    wchar_t* data;
    WString() : data(0) {}
    ~WString() {
        if (data && InterlockedDecrement((long*)data - 1) == 0)
            Mem_FreeOrRelease((long*)data - 1, g_heap);
    }
};
void IntToWString(WString&, int);                         // 0x488ab0

struct Context;
struct Obj;
struct Pair { void* a; Obj* b; };
struct TransitionEntry { char pad[0x18]; ~TransitionEntry(); };               // 0x4bf3c0
struct Key {
    unsigned lo, hi;
    Key(const Key& other) : lo(other.lo), hi(other.hi) {}
};
struct MapNode { char pad[0x18]; Key key; };
struct Iter {
    MapNode* node;
    bool operator!=(const Iter& other) const { return node != other.node; }
};
struct ResourceMap {
    int pad;
    MapNode* end;
    int count;
    Iter End() const { Iter it = {end}; return it; }
    Iter Find(const int&);                                // 0x970480
};
struct Controller {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void SetWeight(float, int);
};
struct Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Activate();
    virtual void vf5();
    virtual void vf6();
    virtual void Release();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void SetOwner(Context*);
    virtual void SetContext(Context*);
    unsigned id;
    char pad8[0x94 - 8];
    Controller* controller;
    char pad98[0xf8 - 0x98];
    bool flagF8;
    char padF9[0x610 - 0xf9];
    ResourceMap leftMap, rightMap;
    char pad628[0x650 - 0x628];
    ResourceMap otherMap;
    char pad65c[0x9c8 - 0x65c];
    bool alternate;
    void SetOwnerForChildren(int);                        // 0x8c5620
    void Dispatch(Vec<Pair>&, Vec<TransitionEntry>&, const Vec<TransitionEntry>&); // 0x4b0d80
    void SetOwnerAndNotify(Context*);                     // 0x8c47e0
    void Fn8c3070(Context*);
    void PropagateOwnerField(int);                        // 0x8c2610
    void InitSubObjectSlots(Context*);                    // 0x8c1940
    void RegisterCallbacks(Context*);                     // 0x8c4750
    void SetOwnerAndRefreshSubs(Context*);                // 0x8c1740
    void Fn8c3060(Context*);
    void Order(int);                                      // 0x8c3140
    void ConfigureObjects(float);                         // 0x8c3a10
    void DispatchStateTransition(int, int);               // 0x8c5a90
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
    unsigned value;
    Obj* Get();                                           // 0x888e00
    Obj* GetLeft();                                       // 0x7aba10
    Obj* GetRight();                                      // 0x7aba60
    __forceinline Obj* ResolveObject() const {
        return Resolve(&g_HandleTable[value & 0xffff], value);
    }
    __forceinline Handle& operator=(Obj* o) {
        if (o) value = o->id;
        else value = 0;
        return *this;
    }
};
struct Record { char pad[0x438]; int index; };
struct RecordHandle { unsigned value; Record* Get(); };
struct Source {
    char pad[0x1c];
    RecordHandle record;
    char pad20[0x248 - 0x20];
    Vec<TransitionEntry> list;
    char pad258[0x10];
    int enabled;
    int field26c;
    Handle* primary;
    char pad274[0x3fc - 0x274];
    Handle extra;
    Handle secondary;
    int CallIfResolved();                                 // 0x890c50
    int GetIndex();                                       // 0x88e380
};

struct Slot { unsigned value; Source* Get(); };           // 0x71eb40
struct Context {
    char pad[0x1c];
    Handle owner;
    char pad20[0x78 - 0x20];
    int mode;
    char pad7c[0x248 - 0x7c];
    Vec<TransitionEntry> list;
    Vec<Pair> first;
    char pad268[0x338 - 0x268];
    bool flag338;
    char pad339[0x354 - 0x339];
    Array<Handle> left;
    Array<Handle> right;
    int index;
    char pad368[0x494 - 0x368];
    int field494;
    char pad498[0x790 - 0x498];
    Handle ref790;
    char pad794[0x7c0 - 0x794];
    Pair pair7c0, pair7c8, pair7d0;
    Vec<TransitionEntry> otherList;
    Vec<Pair> second;
    int field7f8;
    Array<Handle> other;
    char pad804[0x832 - 0x804];
    bool flag832;
    char pad833[5];
    Slot slots[4];
    bool flag848;
    char pad849[0x988 - 0x849];
    bool flag988, flag989, flag98a;
    char pad98b[0xf9c - 0x98b];
    int fieldF9C;
    void Reset(Source*, int);                             // 0x96ad20
    void SetSubobjectRefs(Source*);                       // 0x961540
    Obj* Create(Key, bool, void*);                        // 0x970980
    bool IsBusyOrPending();                               // 0x7a96f0
    void UpdateStateMachine(int, int, int, float, float); // 0x966440
    __forceinline bool IndexInUse(int i) {
        for (unsigned char j = 0; j < 4; ++j) {
            Source* src = slots[j].Get();
            if (src && src->GetIndex() == i) return true;
        }
        return false;
    }
    void ApplyStateTransition(void*, Source*, Source*);
};

// FUNCTION: 00970dd0
void Context::ApplyStateTransition(void* header, Source* prior, Source* source)
{
    Obj* parent = owner.ResolveObject();
    int saved = index;
    int old = saved;
    if (!prior) old = 0;
    if (!source) index = 0;
    else index = source->record.Get()->index;
    if (old || index) Reset(prior, 1);
    flag848 = false;
    flag832 = false;
    SetSubobjectRefs(source);
    if (source && flag338 && source->enabled) {
        second.SetCount(2);
        Pair& p = second.arr.data[1];
        p.b = source->extra.Get();
        p.a = &pair7c8;
        if (parent->alternate) {
            first.SetCount(2);
            Pair& q = first.arr.data[1];
            q.b = source->secondary.Get();
            q.a = &pair7d0;
        } else {
            first.SetCount(2);
            Pair& q = first.arr.data[1];
            q.b = source->primary->Get();
            q.a = &pair7c0;
        }
    }

    Iter it = parent->leftMap.Find(index);
    if (!left[index].ResolveObject() && it != parent->leftMap.End()) {
        Key key = it.node->key;
        Obj* obj = Create(key, false, header);
        left[index] = obj;
        obj->SetOwner(this);
        obj->SetContext(this);
        obj->SetOwnerForChildren(3);
    }
    Obj* a = left[index].ResolveObject();
    if ((old || index) && a) {
        a->Activate();
        if (source) a->Dispatch(first, list, source->list);
        else a->Dispatch(first, list, Vec<TransitionEntry>());
    }

    it = parent->rightMap.Find(index);
    if (!right[index].ResolveObject() && it != parent->rightMap.End()) {
        Key key = it.node->key;
        Obj* obj = Create(key, false, header);
        right[index] = obj;
        obj->flagF8 = false;
        obj->SetOwnerAndNotify(this);
        obj->Fn8c3070(this);
        obj->PropagateOwnerField(1);
        obj->InitSubObjectSlots(this);
    }
    Obj* b = right[index].ResolveObject();
    if ((old || index) && b) {
        b->Activate();
        if (source) b->Dispatch(first, list, source->list);
        else b->Dispatch(first, list, Vec<TransitionEntry>());
    }

    bool hasExtra = ref790.ResolveObject() != 0;
    // Copy out the candidate so it stays in EDI during the handle lookup.
    Iter candidate;
    it = candidate = parent->otherMap.Find(index);
    if (hasExtra && !other[index].GetRight() && candidate != parent->otherMap.End()) {
        Key key = candidate.node->key;
        Obj* obj = Create(key, true, header);
        other[index] = obj;
        obj->flagF8 = true;
        obj->RegisterCallbacks(this);
        obj->SetOwnerAndRefreshSubs(this);
        obj->Fn8c3060(this);
        obj->PropagateOwnerField(2);
    }
    Obj* c = other[index].ResolveObject();
    if ((old || index) && c) {
        c->Activate();
        if (source) c->Dispatch(second, otherList, source->list);
        else c->Dispatch(second, otherList, Vec<TransitionEntry>());
        if (source && !source->CallIfResolved()) {
                c->Order(6);
                if (c->controller) {
                    c->controller->SetWeight(1.0f, 0);
                    c->ConfigureObjects(0.0f);
                }
        }
    }

    if (!a || !b) {
        WString str;
        IntToWString(str, index);
        index = old;
        return;
    }
    if (mode == 8 || mode == 9) {
        index = saved;
        return;
    }
    if (index) {
        if (flag988 && !old && !flag98a) {
            flag98a = true;
            a->DispatchStateTransition(0x33, 1);
            if (c) c->Order(14);
            fieldF9C = IsBusyOrPending() ? 2 : 4;
        } else {
            UpdateStateMachine(-1, field494, 1, 1.0f, 1.0f);
            b->Order(13);
            if (c) c->Order(13);
        }
    }
    for (int i = 1; i < 11; ++i) {
        if (i == 9 || i == index) continue;
        Obj* l = left[i].GetLeft();
        Obj* r = right[i].GetRight();
        Obj* x = other[i].GetRight();
        if (!l && !r && !x) continue;
        if (IndexInUse(i)) continue;
        if (l) l->Release();
        if (r) r->Release();
        if (x) x->Release();
    }
}
