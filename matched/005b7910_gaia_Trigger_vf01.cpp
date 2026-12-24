// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a trigger with its conditions, its actions and its times.
// NAME: gaia::Trigger::Load
// Restore the trigger, owned conditions and actions, then rebuild the selected subsets by index.
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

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
  __declspec(noinline) pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct WString {
    wchar_t* s;
    WString() : s(0) {}
    long* Rc() const { return (long*)(s - 2); }
    static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    ~WString() {
        if (s && !InterlockedDecrement(Rc()))
            Mem_FreeOrRelease(s - 2, DAT_011e86d8);
    }
    WString& operator=(const WString& o) {
        if (s && !InterlockedDecrement(Rc()))
            Free(s - 2);
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual Stream& Read(void* data, int size);
};
Stream& operator>>(Stream&, WString&);   // 0x490460
struct ClassInfo;
extern ClassInfo* g_triggerClass;
extern ClassInfo* g_conditionClass;
extern ClassInfo* g_actionClass;
struct Id { unsigned v; Id(const Id& src, ClassInfo* type); }; // 0x48dec0
struct Context { int fields[3]; int count; };
void* Serial_CreateObjectFromClass(Stream*, Context*, int, ClassInfo*); // 0x46dfc0

struct Names { int fields[4]; void PushBack(const WString& s); }; // 0x5b77a0

namespace gaia {
struct Trigger;
struct Condition {
    char pad[0x54];
    Trigger* owner;
};
struct Action {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual void SetOwner(Trigger*);  // 0xd8
};
struct Registry { void Register(Trigger*); };
extern Registry* g_registry;
struct Base {
    char pad_0[0x1c];
    void vf01(Stream*, const Id&, Context*); // 0x50b4d0
};
typedef std::vector<Condition*, GameAlloc<Condition*> > Conditions;
typedef std::vector<Action*, GameAlloc<Action*> > Actions;
struct Trigger : Base {
    WString name, currentName;
    bool flag24, flag25, flag26;
    unsigned __int64 id28;
    bool flag30, flag31;
    float value34, value38;
    char pad3c[0x10];
    Names names;
    int pad5c;
    double time;
    bool flag68;
    char pad69;
    bool flag6a, flag6b;
    char pad6c[12];
    Actions selectedActions;
    Conditions selectedConditions;
    Conditions conditions;
    Actions actions;
    Actions::iterator current;
    void vf01(Stream* s, const Id& id, Context* c);
};

// FUNCTION: 005b7910
void Trigger::vf01(Stream* s, const Id& id, Context* c) {
    Base::vf01(s, Id(id, g_triggerClass), c);
    if (c->count > 0) return;
    *s >> name;
    currentName = name;
    s->Read(&flag26, 1);
    s->Read(&flag6a, 1);
    s->Read(&flag25, 1);
    s->Read(&id28, 8);
    s->Read(&flag30, 1);
    flag24 = flag30;
    s->Read(&flag31, 1);
    s->Read(&value34, 4);
    s->Read(&value38, 4);
    s->Read(&time, 8);
    s->Read(&flag68, 1);
    s->Read(&flag6b, 1);
    {
        WString item;
        int count;
        s->Read(&count, 4);
        for (int i = 0; i < count; ++i) {
            *s >> item;
            names.PushBack(item);
        }
    }
    int i, count;
    s->Read(&count, 4);
    for (i = 0; i < count; ++i) {
        void* entry = Serial_CreateObjectFromClass(s, c, 4, g_conditionClass);
        conditions.push_back((Condition*)entry);
        ((Condition*)entry)->owner = this;
    }
    s->Read(&count, 4);
    for (i = 0; i < count; ++i) {
        void* entry = Serial_CreateObjectFromClass(s, c, 4, g_actionClass);
        actions.push_back((Action*)entry);
        ((Action*)entry)->SetOwner(this);
    }
    s->Read(&count, 4);
    current = actions.begin();
    current += count;
    s->Read(&count, 4);
    for (i = 0; i < count; ++i) {
        int index;
        s->Read(&index, 4);
        selectedConditions.push_back(conditions[index]);
    }
    s->Read(&count, 4);
    for (i = 0; i < count; ++i) {
        int index;
        s->Read(&index, 4);
        selectedActions.push_back(actions[index]);
    }
    if (g_registry) g_registry->Register(this);
}
}
