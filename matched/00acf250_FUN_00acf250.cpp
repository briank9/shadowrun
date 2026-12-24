// STATUS: 95.4% same length and instructions; the registers of the three constraint sizes in the inner entity loop rotate (ours ebx/ecx/edx, original ecx/edx/ebx) and 3 stack slots differ
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
// Havok 4.5 hkWorldOperationUtil::splitSimulationIsland: splits an island into the connected groups of its union-find,
// moves entities, constraints, actions and collision agents to the new islands.
// The helpers 00acdf40 and 00ace0d0 (static, used by other callers too) are inlined here.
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
  void* allocateChunk(int nbytes, int cls);            // 0xa49c70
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

template <typename T> struct hkLocalBuffer {
  T* m_data;
  int m_debugSize;                                     // only set in debug builds
  __forceinline hkLocalBuffer(int n) { m_data = hkAllocateStack<T>(n); }
  __forceinline ~hkLocalBuffer() { hkDeallocateStack<T>(m_data); }
  __forceinline T& operator[](int i) { return m_data[i]; }
};

struct hkArrayUtil {
  static void _reserve(void* array, int numElem, int elemSize);                          // 0xa4dbe0
  static void _reserveMore(void* array, int elemSize);                                   // 0xa4dc60
  static void _reduce(void* array, int elemSize, void* inplaceMem, int requestedCapacity); // 0xa4dd00
};
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline hkArray() {}
  __forceinline hkArray(T* p, int size, int cap) : m_data(p), m_size(size), m_capacityAndFlags(cap | 0x80000000) {}
  __forceinline ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0)
      hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
  }
  __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  __forceinline int getSize() const { return m_size; }
  __forceinline void clear() { m_size = 0; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void reserveExactly(int n) { if (getCapacity() < n) hkArrayUtil::_reserve(this, n, sizeof(T)); }
  __forceinline void pushBack(const T& t) {
    if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
    m_data[m_size++] = t;
  }
  __forceinline void swap(hkArray& a) {
    T* d = m_data; m_data = a.m_data; a.m_data = d;
    int s = m_size; m_size = a.m_size; a.m_size = s;
    int c = m_capacityAndFlags; m_capacityAndFlags = a.m_capacityAndFlags; a.m_capacityAndFlags = c;
  }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> {
  T m_storage[N];
  __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
  __forceinline ~hkInplaceArray() {}
  __forceinline void optimizeCapacity(int numFreeElemsLeft) {
    int cf = this->m_capacityAndFlags;
    if ((cf & 0x80000000) == 0) {
      int n = this->m_size + numFreeElemsLeft;
      if (n < 1 || n * 2 < (cf & 0x3fffffff)) hkArrayUtil::_reduce(this, sizeof(T), m_storage, N);
    }
  }
  __forceinline void swapInplace(hkInplaceArray& a) {
    if (a.m_size == 1) {
      m_storage[0] = a.m_data[0];
      this->m_size = 1;
      a.m_size = 0;
    } else if (a.m_size > 1) {
      hkArrayUtil::_reserve(this, 2, sizeof(T));
      this->swap(a);
    }
  }
};

struct Island;
struct World;
struct ConstraintInfo { int m_maxSizeOfSchema, m_sizeOfSchemas, m_numSolverResults, m_numSolverElemTemps; };
struct ConstraintRuntime {
  char pad_0[0x14];
  unsigned short m_sizeOfSchemas, m_numSolverResults, m_numSolverElemTemps;   // +0x14
};
struct ConstraintInstance {
  char pad_0[8];
  Island* m_owner;                                     // +0x08
  char pad_c[0x1c];
  ConstraintRuntime* m_internal;                       // +0x28
};
struct ConstraintInternal {
  ConstraintInstance* m_constraint;
  char pad_4[0x10];
  unsigned short m_sizeOfSchemas, m_numSolverResults, m_numSolverElemTemps;   // +0x14
  char pad_1a[0x16];
};
struct Entity {
  char pad_0[0x68];
  unsigned short m_storageIndex;                       // +0x68
  char pad_6a[2];
  ConstraintInternal* m_constraintsMaster;             // +0x6c
  unsigned short m_numConstraints;                     // +0x70
  char pad_72[0x90 - 0x72];
  Island* m_simulationIsland;                          // +0x90
  char pad_94[0xaa - 0x94];
  unsigned short m_deactB;                             // +0xaa
  unsigned short m_deactA;                             // +0xac
};
struct Collidable {
  char pad_0[0x10];
  signed char m_ownerOffset;                           // +0x10
  __forceinline Entity* getOwner() { return (Entity*)((char*)this + m_ownerOffset); }
};
struct AgentEntry {
  char pad_0[3];
  unsigned char m_size;                                // +0x03
  char pad_4[0x10];
  Collidable* m_collidable[2];                         // +0x14
};
struct AgentSector {
  char m_data[0x200];
  __forceinline void operator delete(void* p) { hkThreadMemory& m = hkThreadMemory::getInstance(); m.deallocateChunk(p, 0x200, 0x25); }
};
struct AgentTrack {
  unsigned int m_bytesUsedInLastSector;
  hkInplaceArray<AgentSector*, 1> m_sectors;
  __forceinline AgentTrack() { m_bytesUsedInLastSector = 0x200; }
  __forceinline ~AgentTrack() {}
  int getSectorSize(int i) const;                      // 0xad07d0
  __forceinline int getSectorSizeInl(int i) const {
    if (i + 1 == m_sectors.m_size) return m_bytesUsedInLastSector;
    return 0x200;
  }
};
void AgentMachine_CopyAgent(AgentTrack& track, AgentEntry* e);     // 0xb17ce0
void AgentMachine_InternalDealloc(AgentTrack& track, AgentEntry* e);   // 0xb17b70

struct Action {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void getEntities(hkArray<Entity*>& out);
  int pad_4[2];
  Island* m_island;                                    // +0x0c
};
struct UnionFind {
  hkLocalBuffer<int>& m_parents;
  int m_numNodes;
  UnionFind(hkLocalBuffer<int>& parents, int numNodes);                                // 0xbdaa50
  void assignGroups(hkArray<int>& groupSizes);                                         // 0xbdab80
  int moveBiggestGroupToIndexZero(hkArray<int>& groupSizes);                           // 0xbdac00
  void mergeGroups(hkLocalBuffer<int>& map, int newCount, hkArray<int>& groupSizes);   // 0xbdacf0
};
struct hkBool { char m_bool; __forceinline operator bool() const { return m_bool != 0; } hkBool(bool b); };
struct IslandBase { virtual void vb0(); unsigned short m_memSize; short m_ref; };
struct Island : IslandBase {
  ConstraintInfo m_constraintInfo;                     // +0x08
  World* m_world;                                      // +0x18
  int m_numConstraints;                                // +0x1c
  unsigned short m_storageIndex;                       // +0x20
  unsigned short m_dirtyListIndex;
  unsigned char m_splitCheckFrameCounter;              // +0x24
  unsigned char m_hi, m_lo;
  bool m_splitCheckRequested : 2;                      // +0x27
  bool m_sparseEnabled : 2;
  bool m_actionListCleanupNeeded : 2;
  bool m_allowIslandLocking : 2;
  bool m_isInActiveIslandsArray : 2;                   // +0x28
  bool m_active : 2;
  bool m_inIntegrateJob : 2;
  char pad_29[0x3c - 0x29];
  hkArray<Action*> m_actions;                          // +0x3c
  float m_timeOfDeactivation;                          // +0x48
  hkInplaceArray<Entity*, 1> m_entities;               // +0x4c
  AgentTrack m_agentTrack;                             // +0x5c
  Island(World* world);                                // 0xad1840
  __forceinline void* operator new(unsigned int n) {
    Island* p = (Island*)hkThreadMemory::getInstance().allocateChunk(n, 0x30);
    p->m_memSize = (unsigned short)n;
    return p;
  }
  __forceinline void operator delete(void*) {}
  hkBool isFullyConnected(UnionFind& uf);              // 0xad15d0
  void addConstraintInfo(ConstraintInstance* c, ConstraintInfo& info);                 // 0xad0b20
  __forceinline void subtractConstraintInfo(ConstraintInstance* c, int a, int r_, int t) {
    if (c->m_internal) {
      m_constraintInfo.m_sizeOfSchemas -= a;
      m_constraintInfo.m_numSolverResults -= r_;
      m_constraintInfo.m_numSolverElemTemps -= t;
      ConstraintRuntime* r = c->m_internal;
      r->m_numSolverResults -= r_;
      r->m_numSolverElemTemps -= t;
      r->m_sizeOfSchemas -= a;
    }
  }
};
struct World {
  char pad_0[0x20];
  Island* m_fixedIsland;                               // +0x20
  char pad_24[0xa0 - 0x24];
  int m_minDesiredIslandSize;                          // +0xa0
  char pad_a4[0xcd - 0xa4];
  bool m_wantDeactivation;                             // +0xcd
  char pad_ce[0x2dd - 0xce];
  unsigned char m_keyB;                                // +0x2dd
  unsigned char m_keyA;                                // +0x2de
};

// = 00acdf40
static __forceinline void foldActiveGroups(UnionFind& groups, hkArray<Entity*>& entities, World* world,
                                           hkArray<int>& groupSizes, hkLocalBuffer<char>& isOwnGroup)
{
  int n = groupSizes.m_size;
  hkLocalBuffer<int> map(n);
  {
    for (int i = 0; i < n; i++) map[i] = 0;
  }
  {
    for (int i = 0; i < entities.m_size; i++) {
      Entity* e = entities[i];
      int w0 = e->m_deactA;
      if (world->m_keyA == (w0 >> 14)) w0 >>= 7;
      int a = w0 & 0x7f;
      if (i) e = entities[i];
      int w1 = e->m_deactB;
      if (world->m_keyB == (w1 >> 14)) w1 >>= 7;
      int b = w1 & 0x7f;
      int a2 = a & 0x7f;
      int m = (b & 0x7f) <= a2 ? a2 : (b & 0x7f);
      if (m <= 5) map[groups.m_parents[i]] = 1;
    }
  }
  int* p = &map[0];
  int k = 1;
  isOwnGroup[0] = 1;
  {
    for (int i = 0; i < n; i++) {
      if (map[i]) p[i] = 0;
      else { p[i] = k; isOwnGroup[k] = 0; k++; }
    }
  }
  if (k > n) { isOwnGroup[0] = 0; return; }
  groups.mergeGroups(map, k, groupSizes);
}

// = 00ace0d0
static __forceinline void mergeSmallGroups(World* world, UnionFind& groups, hkArray<Entity*>& entities,
                                           hkArray<int>& groupSizes, hkLocalBuffer<char>& isSparse)
{
  int n = groupSizes.m_size;
  hkLocalBuffer<int> counts(n);
  hkLocalBuffer<int> map(n);
  {
    for (int i = 0; i < n; i++) { map[i] = 0; counts[i] = 0; }
  }
  if (world->m_wantDeactivation) {
    for (int i = 0; i < entities.m_size; i++) {
      Entity* e = entities[i];
      int g = groups.m_parents[i];
      int w0 = e->m_deactA;
      if (world->m_keyA == (w0 >> 14)) w0 >>= 7;
      int a = w0 & 0x7f;
      if (i) e = entities[i];
      int w1 = e->m_deactB;
      if (world->m_keyB == (w1 >> 14)) w1 >>= 7;
      int b = w1 & 0x7f;
      int a2 = a & 0x7f;
      int m = (b & 0x7f) <= a2 ? a2 : (b & 0x7f);
      if (m <= 5) map[g] = 1;
      int c = e->m_numConstraints;
      counts[g] += c < 1 ? 1 : c;
    }
  } else {
    for (int i = 0; i < entities.m_size; i++) {
      Entity* e = entities[i];
      int g = groups.m_parents[i];
      map[g] = 1;
      int c = e->m_numConstraints;
      counts[g] += c < 1 ? 1 : c;
    }
  }
  {
    for (int i = 0; i < n; i++) {
      if (map[i] == 0) counts[i] = -1;
    }
  }
  int* p = &map[0];
  int k = 0;
  {
    for (int i = 0; i < n; i++) {
      int c = counts[i];
      if (c == -2) continue;
      int cur = k++;
      isSparse[cur] = 0;
      p[i] = cur;
      if (c < 0) continue;
      for (int j = i + 1; j < n; j++) {
        if (c + 10 >= world->m_minDesiredIslandSize) break;
        if (counts[j] < 0) continue;
        int s = counts[j] + c;
        if (s < world->m_minDesiredIslandSize) {
          isSparse[cur] = 1;
          p[j] = cur;
          c = s;
          counts[j] = -2;
        }
      }
    }
  }
  groups.mergeGroups(map, k, groupSizes);
}

static __forceinline Island* getIslandOfAgent(AgentEntry* e)
{
  Island* is = e->m_collidable[0]->getOwner()->m_simulationIsland;
  if (is->m_storageIndex == 0xffff) is = e->m_collidable[1]->getOwner()->m_simulationIsland;
  return is;
}

// FUNCTION: 00acf250
void FUN_00acf250(Island* island, World* world, hkArray<Island*>& newIslandsOut, hkArray<Entity*>* oldEntitiesOut)
{
  hkLocalBuffer<int> parents(island->m_entities.getSize());
  UnionFind groups(parents, island->m_entities.getSize());
  hkBool connected = island->isFullyConnected(groups);
  if (connected) {
    island->m_sparseEnabled = false;
    return;
  }

  hkInplaceArray<int, 32> groupSizes;
  groups.assignGroups(groupSizes);

  hkLocalBuffer<char> isSparse(groupSizes.getSize() + 1);

  if (island->m_sparseEnabled) {
    if (world->m_wantDeactivation) {
      foldActiveGroups(groups, island->m_entities, world, groupSizes, isSparse);
      if (groupSizes.getSize() == 1) return;
    } else {
      return;
    }
  } else if (world->m_minDesiredIslandSize) {
    mergeSmallGroups(world, groups, island->m_entities, groupSizes, isSparse);
  }

  {
    int big = groups.moveBiggestGroupToIndexZero(groupSizes);
    char t = isSparse[0];
    isSparse[0] = isSparse[big];
    isSparse[big] = t;
  }

  int numMoved0 = groupSizes[0];
  int numEntities = island->m_entities.getSize();
  int numGroups = groupSizes.getSize();
  if (numGroups == 1) return;

  hkLocalBuffer<Island*> islands(numGroups);
  island->m_sparseEnabled = isSparse[0] != 0;
  islands[0] = island;
  {
    for (int i = 1; i < numGroups; i++) {
      Island* is = new Island(world);
      is->m_isInActiveIslandsArray = true;
      is->m_active = true;
      is->m_sparseEnabled = isSparse[i] != 0;
      is->m_storageIndex = (unsigned short)newIslandsOut.getSize();
      newIslandsOut.pushBack(is);
      islands[i] = is;
      is->m_entities.reserveExactly(groupSizes[i]);
    }
  }

  // move the entities and their constraints
  {
    Entity** oldEntities = island->m_entities.m_data;
    int numOld = island->m_entities.getSize();
    if (oldEntitiesOut) {
      island->m_entities.swap(*oldEntitiesOut);
      island->m_entities.clear();
      island->m_entities.reserveExactly(groupSizes[0]);
    } else {
      island->m_entities.clear();
    }
    for (int i = 0; i < numOld; i++) {
      Island* is = islands[parents[i]];
      Entity* e = oldEntities[i];
      e->m_simulationIsland = is;
      e->m_storageIndex = (unsigned short)is->m_entities.getSize();
      is->m_entities.m_data[is->m_entities.m_size++] = e;
      if (island != is) {
        ConstraintInternal* c = e->m_constraintsMaster;
        for (int j = 0; j < e->m_numConstraints; j++, c++) {
          ConstraintInfo info;
          info.m_maxSizeOfSchema = island->m_constraintInfo.m_maxSizeOfSchema;
          int a = c->m_sizeOfSchemas;
          int r = c->m_numSolverResults;
          int t = c->m_numSolverElemTemps;
          info.m_sizeOfSchemas = a;
          info.m_numSolverResults = r;
          info.m_numSolverElemTemps = t;
          island->m_numConstraints--;
          if (c->m_constraint->m_internal) {
            island->m_constraintInfo.m_sizeOfSchemas -= a;
            island->m_constraintInfo.m_numSolverResults -= r;
            island->m_constraintInfo.m_numSolverElemTemps -= t;
            ConstraintRuntime* rt = c->m_constraint->m_internal;
            // same code in both arms (merged, no code): the extra uses give 'island' ebp and keep i/numOld in ecx/ebx
            if (numOld) { rt->m_numSolverResults -= r; } else { rt->m_numSolverResults -= r; }
            if (a) { if (numOld) { rt->m_numSolverElemTemps -= t; } else { rt->m_numSolverElemTemps -= t; } } else { if (numOld) { rt->m_numSolverElemTemps -= t; } else { rt->m_numSolverElemTemps -= t; } }
            rt->m_sizeOfSchemas -= a;
          }
          is->m_numConstraints++;
          c->m_constraint->m_owner = is;
          is->addConstraintInfo(c->m_constraint, info);
        }
      }
    }
  }

  // move the actions
  {
    Island* fixedIsland = world->m_fixedIsland;
    Action** actions = island->m_actions.m_data;
    int numActions = island->m_actions.getSize();
    island->m_actions.clear();
    for (int i = 0; i < numActions; i++) {
      Action* a = actions[i];
      if (!a) continue;
      Island* is = 0;
      {
        hkInplaceArray<Entity*, 16> ents;
        a->getEntities(ents);
        for (int j = 0; j < ents.getSize(); j++) {
          is = ents[j]->m_simulationIsland;
          if (is != fixedIsland) break;
        }
      }
      a->m_island = is;
      is->m_actions.pushBack(a);
    }
  }

  // move the collision agents
  if ((numEntities - numMoved0) * 8 < numEntities) {
    AgentTrack& track = island->m_agentTrack;
    for (int s = 0; s < track.m_sectors.getSize(); s++) {
      char* sector = (char*)track.m_sectors[s];
      for (char* e = sector; e < sector + track.getSectorSize(s);) {
        Island* is = getIslandOfAgent((AgentEntry*)e);
        if (is == island) {
          e += ((AgentEntry*)e)->m_size;
        } else {
          int off = (int)(e - sector);
          AgentMachine_CopyAgent(is->m_agentTrack, (AgentEntry*)e);
          AgentMachine_InternalDealloc(track, (AgentEntry*)e);
          if (s >= track.m_sectors.getSize()) break;
          sector = (char*)track.m_sectors[s];
          e = sector + off;
        }
      }
    }
  } else {
    AgentTrack oldTrack;
    oldTrack.m_sectors.swapInplace(island->m_agentTrack.m_sectors);
    unsigned int t = oldTrack.m_bytesUsedInLastSector;
    oldTrack.m_bytesUsedInLastSector = island->m_agentTrack.m_bytesUsedInLastSector;
    island->m_agentTrack.m_bytesUsedInLastSector = t;
    for (int s = 0; s < oldTrack.m_sectors.getSize(); s++) {
      AgentSector* sector = oldTrack.m_sectors[s];
      char* e = (char*)sector;
      char* end = e + oldTrack.getSectorSizeInl(s);
      for (; e < end; e += ((AgentEntry*)e)->m_size) {
        AgentMachine_CopyAgent(getIslandOfAgent((AgentEntry*)e)->m_agentTrack, (AgentEntry*)e);
      }
      delete sector;
    }
    oldTrack.m_sectors.clear();
  }
  island->m_agentTrack.m_sectors.optimizeCapacity(4);

  {
    for (int i = 1; i < numGroups; i++)
      islands[i]->m_splitCheckFrameCounter = (unsigned char)(island->m_splitCheckFrameCounter + i);
  }
}
// NAME: hkpWorldOperationUtil::splitSimulationIsland
// DOES: [Physics] Splits a simulation island into its unconnected groups and moves the bodies, constraints, actions and collision agents to the new islands (Havok).
