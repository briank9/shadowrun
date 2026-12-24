// STATUS: MATCH
// DOES: [Physics] Builds a new physics data object for a world and collects its bodies, phantoms and constraints into it.
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIdx;
struct hkThreadMemory { static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tlsIdx); } void* allocateChunk(int size, int cls); };
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } hkBool(const hkBool& o) : m_bool(o.m_bool) {} };
template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags; int getSize() const { return m_size; } T& operator[](int i) const { return m_data[i]; } };
struct Elem { char pad_0[0x10]; int m_10; };
struct Used { char pad_0[0x14]; void* used[6]; };
struct Child { char pad_0[0x3c]; hkArray<void*> m_first; char pad_48[4]; hkArray<Elem*> m_refs; };
struct PhysicsData;
struct World {
    char pad_0[0x20]; Child* m_main; char pad_24[4]; hkArray<Child*> m_a; hkArray<Child*> m_b;
    char pad_40[0xe8 - 0x40]; void** tracks; int count; char pad_f0[0x184 - 0xf0]; Used* pair;
    PhysicsData* createData();
};
struct PhysicsData {
    unsigned short pad0, pad2, m_memSizeAndFlags; char pad6[0x3a]; hkBool m_flag; char pad41[3];
    PhysicsData();                                     // 0xab78f0
    static void* operator new(unsigned nbytes) { PhysicsData* p = (PhysicsData*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2d); p->m_memSizeAndFlags = (unsigned short)nbytes; return p; }
    void add(void* p);                                 // 0xab77a0
};
struct SystemRef { PhysicsData* ptr; };
// Declared only: the first two are ordinary calls; the next two are static, so cl passes the first argument in a register.
hkBool collectActive(World* o, PhysicsData* c);
hkBool collectFixed(World* o, PhysicsData* c);
static __declspec(noinline) void collectPhantoms(World* a, PhysicsData* out) {
  Used* p = a->pair;
  if (p) {
    for (int i = 0; i < a->count; i++) {
      void* t = a->tracks[i];
      if (t != p->used[0] && t != p->used[1] && t != p->used[2] &&
          t != p->used[3] && t != p->used[4] && t != p->used[5])
        out->add(t);
    }
  } else {
    for (int i = 0; i < a->count; i++) out->add(a->tracks[i]);
  }
}
void Collect(Child*, PhysicsData*);
static __declspec(noinline) void collectAll(World* anim, SystemRef out) {
    for (Child** p = anim->m_a.m_data; p != anim->m_a.m_data + anim->m_a.m_size; ++p) Collect(*p, out.ptr);
    for (Child** p = anim->m_b.m_data; p != anim->m_b.m_data + anim->m_b.m_size; ++p) Collect(*p, out.ptr);
}
void collectConstraints(World* o, PhysicsData* c);
// FUNCTION: 00aa55f0
PhysicsData* World::createData()
{
    PhysicsData* data = new PhysicsData;
    SystemRef r = { data };
    collectActive(this, data);
    data->m_flag = collectFixed(this, data);
    collectPhantoms(this, data);
    collectAll(this, r);
    collectConstraints(this, data);
    return data;
}
