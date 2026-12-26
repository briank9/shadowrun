// STATUS: MATCH
// DOES: [Effects] Mission script action for effects: starts an effect on the chosen characters or at a place, stops one with a given name, or switches an emitter on or off.
// NAME: sr::Action_Effect::Execute
struct Tree { bool IsAncestorOf(Tree*); };
extern Tree* g_targetType;
extern Tree* g_effectType;

struct Effect {
    virtual void f00(); virtual void f01(); virtual void f02(); virtual void f03();
    virtual void f04(); virtual void f05(); virtual void f06(); virtual void f07();
    virtual void f08(); virtual void f09(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void Stop();
    int pad04;
    Tree* type;
};

struct Target { void SetActive(bool); };
struct TargetRef {
    char pad[0x10];
    struct Handle { Target* Resolve(); } handle;
};
struct Entry {
    char pad[8];
    Tree* type;
    char pad0c[0x1d8 - 0xc];
    TargetRef* target;
};

struct HandleList480fc0 {
    int alloc;
    void* head;
    int count;
    int link;
    HandleList480fc0();
    ~HandleList480fc0();
};
struct CacheIter {
    HandleList480fc0* list;
    int pos;
    void Init(HandleList480fc0&);
    Entry* Next();
    void Release();
};

struct Range { int lo, hi; bool operator!=(const Range&); };
extern Range g_empty;
struct Name { const wchar_t* str; bool IsBlank(); };
struct EffectHandle { int id; Effect* Resolve(); };
struct Record { char pad[0x10]; EffectHandle handle; };
struct Iterator {
    void* owner;
    Record* current;
    Record* end;
    void Reset() { current = 0; end = 0; owner = 0; }
    void Assign(const Iterator&);
};
struct Manager { Iterator Find(const Name&); };
extern Manager* g_manager;

namespace gaia {
struct Action {
    char pad[0x1c];
    Name target;
    char pad20[0x50 - 0x20];
    bool done;
    char pad51[7];
    void vf33();
    Target* GetTarget();
    int TargetCount();
    void GetTargets(HandleList480fc0&);
};
}

namespace sr {
struct Action_Effect : gaia::Action {
    Range range;
    char pad60[0x94 - 0x60];
    Name name;
    bool wait;
    bool started;
    int pending;
    EffectHandle effect;
    int mode;
    void Apply();
    void Apply(Target*);
    void vf33();
};

// FUNCTION: 0082a300
void Action_Effect::vf33()
{
    gaia::Action::vf33();
    if (done) return;

    union { CacheIter targets; Iterator effects; } it;
    if (mode == 2) {
        Target* t = GetTarget();
        t->SetActive(true);
    } else if (mode == 3) {
        Target* t = GetTarget();
        t->SetActive(false);
    } else if (mode == 0) {
        if (started) {
            if (pending) {
                done = false;
                return;
            }
            if (effect.Resolve()) {
                done = !wait;
                return;
            }
        } else if (range != g_empty) {
            if (target.IsBlank()) {
                Apply();
                return;
            }
            if (TargetCount() == 1) {
                Apply(GetTarget());
                return;
            }
            __declspec(align(8)) HandleList480fc0 list;
            GetTargets(list);
            it.targets.Init(list);
            for (Entry* e = it.targets.Next(); e; e = it.targets.Next()) {
                it.targets.Release();
                if (e->type->IsAncestorOf(g_targetType)) {
                    TargetRef* ref = e->target;
                    Apply(ref->handle.Resolve());
                }
            }
            return;
        }
    } else if (mode == 1) {
        it.effects.Reset();
        if (!name.IsBlank()) {
            it.effects.Assign(g_manager->Find(name));
            if (it.effects.current != it.effects.end) {
                Effect* obj = it.effects.current->handle.Resolve();
                if (obj && obj->type->IsAncestorOf(g_effectType))
                    obj->Stop();
            }
        }
    } else {
        return;
    }
    done = true;
}
}
