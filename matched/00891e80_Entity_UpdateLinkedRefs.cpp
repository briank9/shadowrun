// STATUS: MATCH
// DOES: [Weapons] Probably: fixes the two linked objects of another object to the places with the same names on the weapon.
// NAME: sr::Weapon::AttachLinkedObjects
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Free(Rc());
    }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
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

struct Obj {
    WS FirstName();
    WS SecondName();
};
struct Entity {
    char pad[0xc4];
    unsigned first, second, firstRef, secondRef;
    void LinkFirst(Obj* source, Obj* target);
    void LinkSecond(Obj* source, Obj* target);
};
struct Owner {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT16(v3) SLOT16(v4) SLOT16(v5)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual Obj* FindFirst(const WS& name);
    virtual Obj* FindSecond(const WS& name);
    void Entity_UpdateLinkedRefs(Entity* entity);
};

// FUNCTION: 00891e80
void Owner::Entity_UpdateLinkedRefs(Entity* entity)
{
    Obj* first = Resolve(&g_HandleTable[entity->first & 0xffff], entity->first);
    Obj* firstRef = Resolve(&g_HandleTable[entity->firstRef & 0xffff], entity->firstRef);
    if (first) {
        WS name = first->FirstName();
        Obj* source = FindFirst(name);
        if (source)
            entity->LinkFirst(source, firstRef);
    }

    Obj* second = Resolve(&g_HandleTable[entity->second & 0xffff], entity->second);
    Obj* secondRef = Resolve(&g_HandleTable[entity->secondRef & 0xffff], entity->secondRef);
    if (second) {
        WS name = second->SecondName();
        Obj* source = FindSecond(name);
        if (source)
            entity->LinkSecond(source, secondRef);
    }
}
