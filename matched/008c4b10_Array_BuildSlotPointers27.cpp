// STATUS: MATCH
// DOES: [Animation] Mixes 27 parts of a pose into one.
// NAME: Pose_Blend27Parts
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() throw() { if (data) delete[] data; }
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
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
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            if (o.capacity > 0) {
                const T* src = o.data;
                int n = o.capacity;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Ctx {
    void Push(float v);   // 0x4ba7d0
    void Pop();           // 0x4b9450
};

struct Node {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    virtual void Start(float t, int b);          // 0x34
    virtual void v0e(); virtual void v0f();
    virtual void SetWeight(Ctx* c, float w);     // 0x40
};

struct Part {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c();
    virtual void Play(Ctx* c, float w, int b);   // 0x34
    char pad_4[0x20];
    Node* node;   // +0x24
};

struct Engine;
struct Blender {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e();
    virtual void Blend(Node** slots, Array<char>* cur, Array<char>* flags, Ctx* c, float w, float t); // 0x7c
};

struct Actor {
    char pad_0[0x354];
    unsigned* handles;   // +0x354
    char pad_358[0x364 - 0x358];
    int index;           // +0x364
    char pad_368[0x494 - 0x368];
    int mode;            // +0x494
    char pad_498[0x4e0 - 0x498];
    char dead;           // +0x4e0
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj; unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Engine {
    char pad_0[0x74];
    Part* p74;   // +0x74
    Part* p78;
    Part* p7c;
    Part* p80;
    Part* p84;
    Part* p88;
    Part* p8c;
    char pad_90[0xa0 - 0x90];
    Part* pa0;
    Part* pa4;
    Part* pa8;
    Part* pac;
    Part* pb0;
    Part* pb4;
    Part* pb8;
    Part* pbc;
    Part* pc0;
    Part* pc4;
    Part* pc8;
    Part* pcc;
    Part* pd0;
    Part* pd4;
    Part* pd8;
    Part* pdc;
    Array<char> cur;   // +0xe0
    float weight;      // +0xe8
    Node* nec;         // +0xec
    Node* nf0;         // +0xf0
    unsigned actor;    // +0xf4
    char direct;       // +0xf8

    float GetTime();   // 0x4af650
    void Blend(Node** slots, Array<char>* cur, Array<char>* flags, Ctx* c, float w, float t); // 0x4af680
    void Update(float t, Ctx* c, float dt);
};

// FUNCTION: 008c4b10
void Engine::Update(float t, Ctx* c, float dt)
{
    Array<char> flags;
    Node* slots[27];
    flags.Resize(27);
    for (int i = 0; i < 27; i++) {
        slots[i] = 0;
        flags.data[i] = 0;
    }
    if (direct) {
        if (p74) slots[1] = p74->node;
        if (p78) slots[2] = p78->node;
    } else {
        slots[1] = nec;
        slots[2] = nf0;
    }
    if (p7c) slots[3] = p7c->node;
    if (p80) slots[4] = p80->node;
    if (p84) slots[5] = p84->node;
    if (p88) slots[6] = p88->node;
    if (p8c) slots[7] = p8c->node;
    if (pa0) slots[8] = pa0->node;
    if (pa4) slots[10] = pa4->node;
    if (pa8) slots[11] = pa8->node;
    if (pac) slots[12] = pac->node;
    if (pb0) slots[13] = pb0->node;
    if (pb4) slots[14] = pb4->node;
    if (pb8) slots[15] = pb8->node;
    if (pbc) slots[16] = pbc->node;
    if (pc0) slots[17] = pc0->node;
    if (pc4) slots[18] = pc4->node;
    if (pc8) slots[19] = pc8->node;
    if (pcc) slots[20] = pcc->node;
    if (pd0) slots[21] = pd0->node;
    if (pd4) slots[22] = pd4->node;
    if (pd8) slots[23] = pd8->node;
    if (pdc) slots[24] = pdc->node;
    Actor* a = (Actor*)ResolveMid(&g_HandleTable[actor & 0xffff], actor);
    weight = (a->mode != 2 && !a->dead) ? 1.0f : 0.0f;
    if (direct) {
        Node* n = p74->node;
        if (!n) {
            c->Push(dt);
            p74->Play(c, 1.0f, 0);
        } else {
            if (!slots[12]) slots[12] = n;
            if (!slots[13]) slots[13] = slots[12];
            float w = GetTime();
            Blend(slots, &cur, &flags, c, w, t);
            goto done;
        }
    } else {
        if (!slots[12]) slots[12] = p74->node;
        if (!slots[13]) slots[13] = slots[12];
        unsigned* ph = &a->handles[a->index];
        Blender* b = (Blender*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
        if (!b) goto done;
        c->Push(dt);
        float w = GetTime();
        b->Blend(slots, &cur, &flags, c, w, t);
        if (!flags.data[12]) {
            flags.data[12] = 1;
            slots[12]->Start(t, 1);
        }
        slots[12]->SetWeight(c, (float)(1.0 - w));
    }
    c->Pop();
done:
    cur = flags;
}
