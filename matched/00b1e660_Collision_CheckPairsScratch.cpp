// STATUS: MATCH (J_(input.quality->continuous) identity join)
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the contacts of a number of bodies in an island anew, each pair only once.
// NAME: hkContinuousSimulation_recollideEntitiesOnce
#include <string.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    char* current = m_stackCurrent;
    char* next = current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
      return current;
    }
    return onStackOverflow(nbytes);
  }
  void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
template <typename T> __forceinline T* hkAllocateStack(int n) {
  return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T));
}
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }
template <typename T> __forceinline void hkDeallocateChunk(T* const& p, int n, int cls) {
  hkThreadMemory& mem = hkThreadMemory::getInstance();
  mem.deallocateChunk(p, n * sizeof(T), cls);
}
template <typename T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0)
      hkDeallocateChunk<T>(m_data, getCapacity(), 0x15);
  }
  T& operator[](int i) { return m_data[i]; }
};
template <typename T> struct hkLocalArray : public hkArray<T> {
  T* m_localMemory;
  __forceinline hkLocalArray(int capacity) {
    this->m_data = hkAllocateStack<T>(capacity);
    this->m_capacityAndFlags = capacity | hkArray<T>::DONT_DEALLOCATE_FLAG;
    m_localMemory = this->m_data;
  }
  __forceinline ~hkLocalArray() { hkDeallocateStack<T>(m_localMemory); }
};

struct hkMemory {
    int vtable, state, limit;
    int pad0c[2], used, pad18[4], allocated;
    int available() const {
        int total = allocated + used;
        return limit > total ? limit - total : 0;
    }
};
extern hkMemory* g_memory;

struct hkpSimulationIsland { int pad[20], count; };
struct hkpEntity;
struct hkpCollidable {
    int pad[4];
    signed char ownerOffset;
    hkpEntity* owner() { return (hkpEntity*)((char*)this + ownerOffset); }
};
struct hkpCollisionQualityInfo {
    int pad[4];
    char continuous;
    char pad11[0x3c - 0x11];
};
struct hkpCollisionDispatcher {
    int pad[0x1b00 / 4];
    hkpCollisionQualityInfo quality[1];
};
struct hkpProcessCollisionInput {
    hkpCollisionDispatcher* dispatcher;
    int pad[3];
    char continuous;
    char pad11[0x30 - 0x11];
    hkpCollisionQualityInfo* quality;
};
struct __declspec(align(16)) hkpProcessCollisionOutput {
    int* end;
    hkpSimulationIsland* island;
    int pad8[2];
    int contacts[0x3000 / 4];
    int contactPoint[8];
    float time;
    int pad3034[11];
    int flags;
    hkpProcessCollisionOutput(hkpSimulationIsland* owner)
        : island(owner), time(3.40282e38f) {}
    void reset() {
        end = contacts;
        time = 3.40282e38f;
        flags = 0;
    }
};

struct hkpContactMgr {
    virtual void f0(); virtual void f1(); virtual void f2();
    virtual void f3(); virtual void f4();
    virtual void processContact(hkpCollidable*, hkpCollidable*, hkpProcessCollisionInput&,
                                hkpProcessCollisionOutput&);
};
struct hkpAgentNnEntry {
    int pad[3];
    hkpContactMgr* contactMgr;
    signed char qualityIndex;
    hkpCollidable* bodies[2];
};
struct CollisionEntry {
    hkpAgentNnEntry* agent;
    hkpCollidable* other;
};
struct hkpEntity {
    int pad[0x34 / 4];
    CollisionEntry* entries;
    int count;
    int pad3c[0x2c / 4];
    unsigned short index;
    int pad6c[0x24 / 4];
    hkpSimulationIsland* island;
};
void ProcessAgent(hkpAgentNnEntry*, hkpProcessCollisionInput&, hkpProcessCollisionOutput&, hkpContactMgr*);
struct hkpContinuousSimulation {
    void addToiEvent(const hkpProcessCollisionOutput&, const hkpAgentNnEntry&);
    void checkPairs(hkpEntity**, int, hkpProcessCollisionInput&);
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b1e660
void hkpContinuousSimulation::checkPairs(hkpEntity** entities, int count, hkpProcessCollisionInput& input)
{
    hkpSimulationIsland* island = entities[0]->island;
    int n = island->count;
    struct Visited {
        int count;
        hkLocalArray<unsigned char> flags;
        __forceinline Visited(int n) : count(n), flags(n) {}
        __forceinline ~Visited() {}
    } visited(n);
    memset(visited.flags.m_data, 0, visited.count);
    hkpProcessCollisionOutput output(island);

    for (int i = 0; i < count; ++i) {
        hkpEntity* entity = entities[i];
        visited.flags[entity->index] = 1;
        for (int j = 0; j < entity->count; ++j) {
            CollisionEntry& pair = entity->entries[j];
            hkpEntity* other = pair.other->owner();
            if (other->island == island && visited.flags[other->index])
                continue;

            hkpAgentNnEntry* agent = pair.agent;
            output.reset();
            input.quality = &input.dispatcher->quality[agent->qualityIndex];
            input.continuous = J_(input.quality->continuous);
            ProcessAgent(agent, input, output, agent->contactMgr);
            if (!g_memory->available())
                g_memory->state = 1;
            if (g_memory->state == 1)
                return;
            if (output.end != output.contacts)
                agent->contactMgr->processContact(agent->bodies[0], agent->bodies[1], input, output);
            if (output.time != 3.40282e38f)
                addToiEvent(output, *agent);
        }
    }
}
