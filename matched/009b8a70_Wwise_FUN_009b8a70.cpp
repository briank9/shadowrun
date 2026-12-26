// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the data that a sound object keeps for a game object, or the general one, and creates it when it is missing.
// NAME: Wwise::Node_GetObjectData
// FUNCTION: 009b8a70
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
extern long g_pool;
void* AkMalloc(unsigned int size, long pool);
int AkFree(long pool, void* p);
struct Owner;
struct KeyObj { void Attach(Owner* p); };
struct Refs { virtual void Destroy(unsigned char flag); };
struct Item {
    int m_0;
    Refs m_refs;
    char pad8[0x30];
    Item(Owner* parent, KeyObj* key, unsigned char flag);
    Item(Owner* parent, unsigned char flag);
    Item* Init(Owner* parent, KeyObj* key, unsigned char flag); Item* Init(Owner* parent, unsigned char flag);
};
inline void* operator new(unsigned int, void* p) { return p; }
struct Entry { KeyObj* key; Item* val; };
struct List {
    int pad; Entry* m_begin; Entry* m_end;
    int Add(KeyObj* key, Item* val);
     Entry* Find(KeyObj* key) { Entry* it = m_begin; for (; it != m_end; ++it) if (it->key == key) break; return it; }
    Item** Exists(KeyObj* key) { Entry* it = Find(key); return (it != m_end) ? &it->val : 0; }
};
struct Mgr { void Attach(Owner* p); };
extern Mgr* g_mgr;
struct Owner {
    char pad0[0x44]; Item* m_default; char pad1[0x28]; List m_list;
    unsigned char GetFlag(KeyObj* key);
    Item* GetOrCreate(KeyObj* obj);
};
Item* Owner::GetOrCreate(KeyObj* obj) {
Item* ret; if (obj) {obj->Attach(this); Item** pp = m_list.Exists(obj);if (pp) ret = *pp; else {Item* mem = (Item*)AkMalloc(sizeof(Item), g_pool);
if (!mem) ret = 0; else {Item* p = new (mem) Item(this, obj, GetFlag(obj));ret = p; if (p && !m_list.Add(obj, p)) {p->m_refs.Destroy(1); AkFree(g_pool, p); ret = 0; } } }} else {        g_mgr->Attach(this);
        if (!m_default) {
            Item* mem = (Item*)AkMalloc(sizeof(Item), g_pool);
            m_default = mem ? new (mem) Item(this, GetFlag(0)) : 0;
        }
        ret = m_default;
} end: return ret;
}
