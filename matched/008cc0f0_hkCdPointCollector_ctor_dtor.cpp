// STATUS: 5.9% rough draft only (EH frame/collector inline arrays/real struct layouts not reconstructed; original 848 bytes vs our 427)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Lock {
    void Enter();   // 0xbbb660
    void Leave();   // 0xbbb6a0
};
struct World {
    char pad[0x130];
    Lock lock;      // 0x130
    char pad2[0x20 - sizeof(Lock)];
    void* fx154;
};
extern World* g_world;

struct Guard {
    Lock* l;
    Guard(Lock* lk) : l(lk) { l->Enter(); }
    ~Guard() { l->Leave(); }
};

struct hkCollectorBase {
    virtual ~hkCollectorBase() {}
    float early;
};
struct hkClosestCdPointCollector : hkCollectorBase {
    char f[0x28];
    hkClosestCdPointCollector() { early = 3.4028233e+38f; *(int*)&f[0x24] = 0; }
};
struct hkAllCdPointCollector : hkCollectorBase {
    char pad[8];
    char* m_data;
    int m_size;
    int m_cap;
    char storage[0x188];
    hkAllCdPointCollector() { early = 3.4028233e+38f; m_data = storage; m_size = 0; m_cap = 0x80000008; }
    ~hkAllCdPointCollector();
};

struct Vec4 { float x, y, z, w; };
struct Vec4Pair { float a[4]; };

struct Body {
    virtual void v0();
    virtual void v1();
    virtual void SetPosition(void* h);   // slot 2 (+8)
    char pad[0x2c];
    virtual void v3();
};
struct Mgr {
    void Add(Body* b);      // 0xaa4990
    void Remove(Body* b);   // 0xaa5950
};
struct Cast {
    int pad[4];
    int h10;
};

struct Chr {
    char pad0[0x18];
    Body* body;                // 0x18
    char pad1c[3];
    char enabled;              // 0x1f
    char pad20[0x28];
    float fall;                // 0x48
    char pad4c[0x84];
    Cast* slots[3];            // 0xd0
    int pad_dc;
    int cur;                   // 0xdc
    bool Switch(int idx);
};

extern Vec4* Get_ComputedOffset30(Body* b);
extern void Vec_Apply(void* target, Vec4* v);   // 0xb58fc0

// FUNCTION: 008cc0f0
bool Chr::Switch(int idx)
{
    if (cur == idx) return true;
    if (!enabled || slots[idx] == 0) return false;
    Guard g(&g_world->lock);
    Body* b = body;
    void* mgr = g_world->fx154;
    float falling = fall;
    int old = *(int*)((char*)b + 0x10);
    Vec4* p = Get_ComputedOffset30(b);
    Vec4 c;
    c.x = p->x; c.y = p->y; c.z = p->z; c.w = p->w;
    Vec4 pos;
    pos.x = (float)((double)c.x + 0.0);
    pos.y = (float)((double)c.y + 0.0);
    pos.z = (float)((double)c.z + 0.0);
    pos.w = (float)((double)c.w + 0.0);
    ((Mgr*)mgr)->Remove(b);
    b->SetPosition((void*)slots[idx]->h10);
    ((Mgr*)mgr)->Add(b);
    hkClosestCdPointCollector closest;
    hkAllCdPointCollector all;
    float ray[8] = { falling, pos.y, pos.z, pos.w, 0.01f, 0.01f, 0, 0 };
    Vec_Apply(0, &c);
    cur = idx;
    return true;
}
