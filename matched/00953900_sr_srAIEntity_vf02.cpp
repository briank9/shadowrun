// STATUS: MATCH
// DOES: [AI] Applies the commands stored in an AI bot to the player it controls, then clears each one.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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

struct Entry { void* obj; unsigned tag; };
extern Entry g_HandleTable[];
__forceinline void* Resolve(Entry* p, const unsigned& handle) {
    Entry* table = p;
    void* obj = table->obj;
    unsigned tag = table->tag;
    volatile Entry e;
    e.obj = obj;
    unsigned key = handle;
    e.tag = tag;
    unsigned __int64 check = e.tag;
    unsigned __int64 value = key;
    if (check == value)
        return ((Entry&)e).obj;
    return 0;
}


extern "C" __declspec(dllimport) int __cdecl _finite(double);
extern float g_randomScale;                // 0x0126e4b8
extern const float g_float_00f1b18c;       // 0.0f
int Rand_NextWord();                       // 0x487f60
inline float RandomUnit() { return (float)(Rand_NextWord() & 0xffffff) * g_randomScale; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline bool Valid() const { return _finite(x) && _finite(y) && _finite(z); }
    bool Nonzero() const { return x != 0 || y != 0 || z != 0; }
};
const Vec3& DefaultVector();                    // 0x4a0620

struct Pair {
    unsigned lo, hi;
    Pair(const Pair& p) : lo(p.lo), hi(p.hi) {}
};
struct Request { char pad[0x20]; Pair id; };
struct Actor;
struct ActorRef { unsigned id; Actor* Get(); }; // 0x6fd750
struct Hit {
    void* data0[4];
    Vec3 position, direction;
    float amount;
    int type, data;
    float value;
    void* tail[6];
    Hit();                                     // 0x8eb190
};
struct Waypoint {
    Vec3 pos;
    int data[4];
    Waypoint();                                // 0x7b16c0
    Waypoint& operator=(const Waypoint&);       // 0x7aca10
};
struct Owner;
struct OwnerVTable {
    void* pad[0xe0 / 4];
    bool (__thiscall *Enabled)(Owner*);
};
struct Owner { OwnerVTable* v; char pad04[0x30 - 4]; double time; };
struct Controller;
struct ControllerVTable {
    void* pad[0x80 / 4];
    bool (__thiscall *Restricted)(Controller*);
};
struct Controller {
    ControllerVTable* v;
    bool Has(int);
    bool HasOther(int);
    void Assign(int, int);
};
struct ControllerRef { Controller* Get(); };
struct Flag { char pad[0x11c]; bool enabled; };
extern Flag* g_flag;
struct Player;
struct AI;
struct AIVTable {
    void* pad0[0xdc / 4];
    bool (__thiscall *SkipBase)(AI*);
    void* padE0[(0x230-0xe0)/4];
    bool (__thiscall *Restricted)(AI*);
};
struct AI {
    AIVTable* v;
    char pad04[0x44c - 4];
    unsigned short index;
    bool Enabled();
    Player* Get();
};
struct EntityRef;
struct Manager { bool IsActive(void*); bool IsActive(EntityRef& e); };
extern Manager* g_manager;
struct EntityRef { void* Get(); };
__forceinline bool Manager::IsActive(EntityRef& e) { return IsActive(e.Get()); }
struct Hull { int data; };
int Hull_FindContainingIndex(Hull*, int);
struct Type { bool IsA(Type*); };
extern Type* g_class;
struct Object { int unused[2]; Type* type; };
struct Finder { unsigned id; Finder() : id(0) {} Object* Lookup(unsigned); };
struct Action {
    char pad[0x48];
    float value;
    void Set(Object*);
};
struct ValueRef { int Get(); };
struct EntryData {
    char pad[0x440];
    ValueRef value;
    int Amount();
    int Limit();
    void SetA(int, int);
    void SetB(int, int);
};
struct Slot { EntryData* Get(); };
struct Player {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a();
    virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual void v3d(); virtual void v3e();
    virtual void v3f(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v4a();
    virtual void v4b(); virtual void v4c(); virtual void v4d();
    virtual void v4e(); virtual void v4f(); virtual void v50();
    virtual void v51(); virtual void v52(); virtual void v53();
    virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v5a(); virtual void v5b(); virtual void v5c();
    virtual void v5d(); virtual void v5e(); virtual void v5f();
    virtual void v60(); virtual void v61(); virtual void v62();
    virtual void v63(); virtual void v64(); virtual void v65();
    virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v6a(); virtual void v6b();
    virtual void v6c(); virtual void v6d(); virtual void v6e();
    virtual void Apply(Actor*, const Hit&); virtual void v70(); virtual void v71();
    virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(); virtual void v7a();
    virtual void v7b(); virtual void v7c(); virtual void v7d();
    virtual void v7e(); virtual void v7f(); virtual void v80();
    virtual void v81(); virtual void v82(); virtual void v83();
    virtual void v84(); virtual void v85(); virtual void v86();
    virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v8a(); virtual void v8b(); virtual void v8c();
    virtual void v8d(); virtual void v8e(); virtual void v8f();
    virtual void v90(); virtual void Stop(); virtual void End();
    virtual void v93(); virtual void v94(); virtual void Start(Actor*, float);
    virtual void v96(); virtual void Finish(Actor*); virtual void Begin(Actor*);
    virtual void v99(); virtual unsigned char Current(); virtual void Reset(int);
    virtual void v9c(); virtual void v9d(); virtual void Submit(Request*, int);
    virtual void v9f(); virtual void va0(); virtual void va1();
    virtual void va2(); virtual void va3(); virtual void va4();
    virtual void va5(); virtual void va6(); virtual void va7();
    virtual void va8(); virtual void va9(); virtual void vaa();
    virtual void vab(); virtual void vac(); virtual void vad();
    virtual void vae(); virtual void vaf(); virtual void vb0();
    virtual void vb1(); virtual void vb2(); virtual void vb3();
    virtual void vb4(); virtual void vb5(); virtual void vb6();
    virtual void vb7(); virtual void vb8(); virtual void vb9();
    virtual void Update(float);
    char pad04[0x1c - 4];
    ActorRef actor;
    char pad20[0xf90 - 0x20];
    ControllerRef controller;
    bool Has(int);
    bool HasOther(int);
    bool Active(int);
    Action* GetAction(int);
    Slot* GetSlot(unsigned char);
    void SetA(float);
    void SetB(float);
    bool Below(Actor*);
    float GetAmount();
    void Offset(Actor*, const Vec3&);
    void Store(const Vec3&);
    void BeginAction(Actor*, const Vec3&);
    void Notify(int);
    void TryStart(Actor*, int, const Vec3&);
    void Notify(int, float);
    bool GetFlag(int);
    void TryAction(Actor*, int);
    void Update(int, int, int, float, float);
    void SetPath(const Array<Waypoint>&, float, int);
    void SetMode(unsigned char);
    void SetEnabled(bool);
    void SetOther(bool);
};

namespace gaia {
struct AIEntity {
    char pad0[0x10];
    EntityRef self;
    char pad11[3];
    Owner* owner;
    char pad18[0x94 - 0x18];
    Hull hull;
    char pad98[0x138 - 0x98];
    float threshold, scale;
    char pad140[0x169 - 0x140];
    bool enabled;
    char pad16A[0x184 - 0x16a];
    float strength, factorA, factorB;
    bool f190, start, begin, setA, setB, offset, store, beginAction, hit, f199, finish;
    Vec3 offsetValue, storeValue, actionValue;
    float amount;
    char pad1C4[0x1d0 - 0x1c4];
    void vf02();
};
}
namespace sr {
struct srAIEntity : gaia::AIEntity {
    unsigned handle;
    AI* ai;
    char pad1D8[0x21c - 0x1d8];
    int p1, p2, p3;
    float p4, p5;
    unsigned char mode;
    bool setMode, update, setPath;
    Array<Vec3> path;
    float pathValue;
    char pad240[0x29e - 0x240];
    bool reset, cancel;
    char pad2A0[0x318 - 0x2a0];
    Request* request;
    bool change;
    char pad31D[7];
    bool enable, setEnabled, otherOn, otherOff;
    int state, target;
    char pad330[0x10];
    float last;
    int next, index;
    Vec3 position;
    int pad358;
    float value;
    bool tryStart, apply;
    char pad362[0x3d0 - 0x362];
    float values[9];
    bool pending[9];
    char pad3FD[8];
    bool tryOn, tryOff;
    int actionOn, actionOff;
    char pad410[6];
    bool setObject;
    unsigned short objectId;
    bool Matches(Pair);
    void vf02();
};

// FUNCTION: 00953900
void srAIEntity::vf02()
{
    if (!ai->v->SkipBase(ai)) gaia::AIEntity::vf02();
    Player* p = (Player*)Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (!p) return;
    Actor* actor = p->actor.Get();
    if (apply) {
        p->Update(value);
        apply = false;
    }
    if (request) {
        if (!Matches(request->id)) p->Submit(request, 7);
        request = 0;
    }
    Controller* c = p->controller.Get();
    if (c && (!c->v->Restricted(c) || owner->v->Enabled(owner))) {
        float now = (float)owner->time;
        if (last == 0 || (double)now - last >= 1.0) {
            int n = 0;
            if (c->Has(11) && n < 3) {
                if (!p->Has(11)) c->Assign(n, 11);
                ++n;
            }
            if (c->Has(19) && n < 3) {
                if (!p->Has(19)) c->Assign(n, 19);
                ++n;
            }
            if (c->Has(16) && n < 3) {
                if (!p->Has(16)) c->Assign(n, 16);
                ++n;
            }
            if (c->Has(14) && n < 3) {
                if (!p->Has(14)) c->Assign(n, 14);
                ++n;
            }

            if (c->HasOther(4) && n < 3 && !p->HasOther(4)) c->Assign(n, 4);
            last = now;
        }
    }
    if (change) {
        change = false;
        if (state != 2) {
            if (state == 3) {
                if (p->Active(18)) {
                    Action* a = p->GetAction(18);
                    if (target) a->value = 999.0f;
                }
            } else {
                unsigned char first = p->Current();
                unsigned char second = 1 - first;
                Slot* slot;
                if (state == 0) slot = p->GetSlot(first);
                else slot = p->GetSlot(second);
                if (slot) {
                    EntryData* info = slot->Get();
                    if (info) {
                        int old = info->Amount();
                        int limit = info->Limit();
                        int delta = target - old;
                        int id = info->value.Get();
                        if (delta < 0) {
                            info->SetA(0, id);
                            info->SetB(target, id);
                        } else if (delta <= limit) {
                            info->SetA(delta, id);
                        } else {
                            int remainder = target - limit;
                            info->SetA(limit, id);
                            info->SetB(remainder, id);
                        }
                    }
                }
            }
        }
    }
    if (setA) {
        p->SetA(factorA * scale);
        setA = false;
    }
    if (setB) {
        p->SetB(factorB * scale);
        setB = false;
    }
    if (ai->Enabled()) {
        bool missing = false;
        unsigned short id = ai->index;
        if (id) {
            Player* q = ai->Get();
            if (!q || (q->Below(q->actor.Get()) && !g_manager->IsActive(self))) missing = true;
        }
        if ((threshold < scale && Hull_FindContainingIndex(&hull, 4) == -1) || missing) {
            Hit event;
            event.amount = p->GetAmount() + 10.0f;
            event.position = DefaultVector();
            event.direction = Vec3(0, 1, 0);
            event.type = 17;
            event.data = 0;
            event.value = 0;
            p->Apply(actor, event);
        }
    }
    if (cancel) { reset = false; finish = false; start = false; begin = false; }
    if (reset) {
        reset = false; finish = false; start = false; begin = false;
        p->Reset(0);
    }
    Flag* flag = g_flag;
    if (!ai->v->Restricted(ai) || flag->enabled) {
        if (enabled) {
            if (start) p->Start(actor, strength);
            else p->Stop();
        }
        if (setObject) {
            setObject = false;
            Action* a = p->GetAction(16);
            if (a) {
                Finder f;
                Object* obj = objectId ? f.Lookup(objectId) : 0;
                if (obj) {
                    Type* cls = g_class;
                    if (obj->type->IsA(cls)) a->Set(obj);
                    else a->Set(0);
                } else {
                    a->Set(0);
                }
            }
        }
    }
    if (begin) {
        begin = false;
        p->Begin(actor);
        p->End();
    }
    if (offset) {
        offset = false;
        p->Offset(actor, offsetValue);
    }
    if (store) {
        store = false;
        if (_finite(storeValue.x) && _finite(storeValue.y) && _finite(storeValue.z) &&
            (storeValue.x != 0 || storeValue.y != 0 || storeValue.z != 0)) p->Store(storeValue);
    }
    if (beginAction) {
        beginAction = false;
        p->BeginAction(actor, actionValue);
    }
    if (index != -1) {
        p->Notify(index);
        index = -1;
    }
    if (tryStart) {
        tryStart = false;
        if (next == 1) p->TryStart(actor, 1, position);
        else p->TryStart(actor, next, Vec3(3.402823466e+38f, 3.402823466e+38f, 3.402823466e+38f));
    }
    for (int i = 0; i != 9; ++i) {
        if (pending[i]) {
            p->Notify(i, values[i]);
            pending[i] = false;
        }
    }
    if (tryOn) {
        tryOn = false;
        if (!p->GetFlag(actionOn)) p->TryAction(actor, actionOn);
    }
    if (tryOff) {
        tryOff = false;
        if (p->GetFlag(actionOff)) p->TryAction(actor, actionOff);
    }
    if (hit) {
        hit = false;
        Hit event;
        if (amount == -1.0f) event.amount = p->GetAmount();
        else event.amount = amount;
        static Vec3 origin(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c);
        event.position = origin;
        event.direction = Vec3(RandomUnit() * 2.0f - 1.0f, 1.0f, RandomUnit() * 2.0f - 1.0f);
        event.type = 17;
        event.data = 0;
        event.value = 0;
        p->Apply(actor, event);
    }
    if (update) {
        p->Update(p1, p2, p3, p4, p5);
        update = false;
    }
    if (setPath) {
        Array<Waypoint> points;
        points.Resize(path.capacity);
        for (int i = 0; i < path.capacity; ++i)
            points.data[i].pos = path.data[i];
        p->SetPath(points, pathValue, 0);
        setPath = false;
    }
    if (setMode) {
        setMode = false;
        p->SetMode(mode);
    }
    if (setEnabled) {
        setEnabled = false;
        if (enable) p->SetEnabled(true);
        else p->SetEnabled(false);
    }
    if (otherOn) {
        otherOn = false;
        p->SetOther(true);
    }
    if (otherOff) {
        otherOff = false;
        p->SetOther(false);
    }
    if (finish) {
        finish = false;
        p->Finish(actor);
    }
}
}
