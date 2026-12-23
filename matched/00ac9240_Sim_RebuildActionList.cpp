// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkpWorldOperationQueue::executeAllPending
// DOES: [Physics] Runs all physics world changes that were queued while the world was locked, such as adding or removing bodies.
// Writer side: 00ac8ce0 (queueOperation).

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;

struct hkMemory {
  char pad_0[0x34];
  int m_cap;
  char pad_38[0x18];
  void* m_freeList;
  int m_freeCount;
  void slowFree(int a, int b);
  void deallocateChunk(void* p, int nbytes, int memClass);
};

inline hkMemory& hkGetMemory() {
  return *(hkMemory*)TlsGetValue(g_tlsSlot);
}
template <class T> __forceinline void hkDeallocateChunk(T* p, int n, int memClass) {
  hkMemory& m = hkGetMemory();
  m.deallocateChunk(p, n * sizeof(T), memClass);
}

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  hkVector4(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};

template <typename T>
struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;

  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  ~hkArray() {
    if ((m_capacityAndFlags & 0x80000000) == 0) {
      int cap = m_capacityAndFlags & 0x3fffffff;
      hkMemory& m = hkGetMemory();
      m.deallocateChunk(m_data, cap * sizeof(T), 0x15);
    }
  }
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
  __forceinline void swap(hkArray& a) {
    T* d = m_data; m_data = a.m_data; a.m_data = d;
    int s = m_size; m_size = a.m_size; a.m_size = s;
    int c = m_capacityAndFlags; m_capacityAndFlags = a.m_capacityAndFlags; a.m_capacityAndFlags = c;
  }
  void clear() { m_size = 0; }
  void insertAt(int idx, const T* elems, int n);
};

struct Motion {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void vf6();
  virtual void vf7();
  virtual void vf8();
  virtual void vf9();
  virtual void vf10();
  virtual void vf11();
  virtual void vf12();
  virtual void vf13();
  virtual void vf14();
  virtual void setLinearVelocity(const hkVector4& v); // 0x3c
  virtual void setAngularVelocity(const hkVector4& v); // 0x40
  virtual void applyLinearImpulse(const hkVector4& v); // 0x44
  virtual void applyPointImpulse(const hkVector4& imp, const hkVector4& p); // 0x48
  virtual void applyAngularImpulse(const hkVector4& v); // 0x4c
  char pad_4[4];
};

struct RefObj {
  virtual void vf0(int del);
  virtual void vf1();
  virtual void vf2(void* arg);
  virtual void vf3(hkArray<RefObj*>* out);
  short m_memSizeAndFlags;
  short m_referenceCount;
  RefObj* m_world;
  int m_actionIsland;
  char pad_10[4];
  RefObj* m_entityA;
  RefObj* m_entityB;
  char pad_1c[0x74];
  int m_island;
  char pad_94[0xc];
  struct Motion m_motion;
  unsigned char m_type;

  __forceinline void removeReference() {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) vf0(1);
    }
  }
  static __forceinline void removeReferences(RefObj** objects, int n) {
    RefObj** end = objects + n;
    for (; objects < end; ++objects) (*objects)->removeReference();
  }
  __forceinline void setLinearVelocity(const hkVector4& v) { activate(); m_motion.setLinearVelocity(v); }
  __forceinline void setAngularVelocity(const hkVector4& v) { activate(); m_motion.setAngularVelocity(v); }
  __forceinline void applyLinearImpulse(const hkVector4& v) { activate(); m_motion.applyLinearImpulse(v); }
  __forceinline void applyPointImpulse(const hkVector4& imp, const hkVector4& p) { activate(); m_motion.applyPointImpulse(imp, p); }
  __forceinline void applyAngularImpulse(const hkVector4& v) { activate(); m_motion.applyAngularImpulse(v); }
  void removeReferenceCall();
  void removeReferenceEntity();
  void activate();
  void deactivate();
  void setMotionType(unsigned char a, unsigned char b, unsigned char c);
  void updateBroadPhase(void* p);
  void setPositionAndRotation(void* a, void* b);
};

struct BroadPhase {
  virtual void vf0();
  virtual void vf1();
  virtual void vf2();
  virtual void vf3();
  virtual void vf4();
  virtual void vf5();
  virtual void vf6();
  virtual void vf7();
  virtual void vf8();
  virtual void vf9();
  virtual void vf10();
  virtual void vf11(void* arr, int cnt, struct World* w); // 0x2c
};

struct World {
  char pad_0[8];
  BroadPhase* m_broadPhase;
  char pad_c[0x84];
  int m_criticalOperationsLockCount;

  void addEntity(RefObj* e, void* act);
  void removeEntity(unsigned char* res, RefObj* e);
  void addEntityBatch(RefObj** arr, int cnt, unsigned char flag);
  void removeEntityBatch(RefObj** arr, int cnt);
  void addConstraint(RefObj* c);
  void removeConstraint(unsigned char* res, RefObj* c);
  void addAction(RefObj* a);
  void removeAction(RefObj* a);
  void addPhantom(RefObj* p);
  void removePhantom(RefObj* p);
  void addPhantomBatch(RefObj** arr, int cnt);
  void removePhantomBatch(RefObj** arr, int cnt);
  void updateCollisionFilterOnWorld(unsigned char a, unsigned char b);
  void activateRegion(void* p);
  void updateCollisionFilterOnEntity(RefObj* e, unsigned char a, unsigned char b);
  void updateCollisionFilterOnPhantom(RefObj* p, unsigned char a);
};

enum OperationType {
  OPERATION_ID_INVALID,
  ENTITY_ADD,
  ENTITY_REMOVE,
  ENTITY_UPDATE_BROAD_PHASE,
  RIGIDBODY_SET_MOTION_TYPE,
  WORLD_OBJECT_SET_SHAPE,
  ENTITY_BATCH_ADD,
  ENTITY_BATCH_REMOVE,
  CONSTRAINT_ADD,
  CONSTRAINT_REMOVE,
  ACTION_ADD,
  ACTION_REMOVE,
  ISLAND_MERGE,
  PHANTOM_ADD,
  PHANTOM_REMOVE,
  PHANTOM_BATCH_ADD,
  PHANTOM_BATCH_REMOVE,
  PHANTOM_UPDATE_BROAD_PHASE,
  UPDATE_FILTER_ENTITY,
  UPDATE_FILTER_PHANTOM,
  UPDATE_FILTER_WORLD,
  UPDATE_MOVED_BODY_INFO,
  ENTITY_BATCH_REINTEGRATE_AND_RECOLLIDE,
  RIGIDBODY_SET_POSITION_AND_ROTATION,
  RIGIDBODY_SET_LINEAR_VELOCITY,
  RIGIDBODY_SET_ANGULAR_VELOCITY,
  RIGIDBODY_APPLY_LINEAR_IMPULSE,
  RIGIDBODY_APPLY_POINT_IMPULSE,
  RIGIDBODY_APPLY_ANGULAR_IMPULSE,
  WORLD_OBJECT_ADD_REFERENCE,
  WORLD_OBJECT_REMOVE_REFERENCE,
  ACTIVATE_REGION,
  ACTIVATE_ENTITY,
  DEACTIVATE_ENTITY,
  USER_CALLBACK
};

struct PendingOp {
  unsigned char m_type;
  unsigned char m_b1;
  unsigned char m_b2;
  unsigned char m_pad;
  union {
    struct {
      RefObj* m_ptr4;
      union {
        void* m_ptr8;
        unsigned short m_cnt8;
        unsigned char m_bytes[3];
        float m_x;
      };
      float m_y;
      float m_z;
    };
    unsigned char m_raw[0x10];
  };
};

void Sort_QuickPartition(PendingOp* arr, int lo, int hi, int (*cmp)(const void*, const void*));
int compareIslandMerges(const void*, const void*);
void __cdecl Phys_MergeNodesOrQueue(void* w, RefObj* a, RefObj* b);
void __cdecl Physics_BuildContactsArena(World* w, RefObj* p);
void __cdecl Sim_DispatchGuardedStep(RefObj* p);

struct hkpWorldOperationQueue {
  hkArray<PendingOp> m_pending;
  World* m_world;
  hkArray<PendingOp> m_islandMerges;

  void executeAllPending();
};

// FUNCTION: 00ac9240
void hkpWorldOperationQueue::executeAllPending() {
  if (m_islandMerges.m_size != 0) {
    if (m_islandMerges.m_size > 1) {
      Sort_QuickPartition(m_islandMerges.m_data, 0, m_islandMerges.m_size - 1, compareIslandMerges);
    }
    m_pending.insertAt(0, m_islandMerges.m_data, m_islandMerges.m_size);
    m_islandMerges.m_size = 0;
  }

  hkArray<PendingOp> oldPending;
  oldPending.swap(m_pending);

  m_world->m_criticalOperationsLockCount++;

  for (int i = 0; i < oldPending.m_size; i++) {
    PendingOp& op = oldPending[i];
    switch (op.m_type) {
      case ENTITY_ADD:
        if (op.m_ptr4->m_world == 0) {
          m_world->addEntity(op.m_ptr4, op.m_ptr8);
        }
        op.m_ptr4->removeReferenceCall();
        break;
      case ENTITY_REMOVE:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          unsigned char res;
          m_world->removeEntity(&res, op.m_ptr4);
        }
        op.m_ptr4->removeReferenceCall();
        break;
      case RIGIDBODY_SET_MOTION_TYPE:
        op.m_ptr4->setMotionType(op.m_bytes[0], op.m_bytes[1], op.m_bytes[2]);
        op.m_ptr4->removeReferenceCall();
        break;
      case WORLD_OBJECT_SET_SHAPE:
        op.m_ptr4->vf2(op.m_ptr8);
        op.m_ptr4->removeReferenceCall();
        ((RefObj*)op.m_ptr8)->removeReference();
        break;
      case ENTITY_BATCH_ADD: {
        m_world->addEntityBatch((RefObj**)op.m_ptr4, op.m_cnt8, op.m_bytes[2]);
        RefObj::removeReferences((RefObj**)op.m_ptr4, op.m_cnt8);
        hkDeallocateChunk((RefObj**)op.m_ptr4, op.m_cnt8, 4);
        break;
      }
      case ENTITY_BATCH_REMOVE: {
        m_world->removeEntityBatch((RefObj**)op.m_ptr4, op.m_cnt8);
        RefObj::removeReferences((RefObj**)op.m_ptr4, op.m_cnt8);
        hkDeallocateChunk((RefObj**)op.m_ptr4, op.m_cnt8, 4);
        break;
      }
      case CONSTRAINT_ADD: {
        RefObj* c = op.m_ptr4;
        if (c->m_world == 0 && c->m_entityA->m_world == (RefObj*)m_world && c->m_entityB->m_world == (RefObj*)m_world) {
          m_world->addConstraint(c);
        }
        op.m_ptr4->removeReferenceCall();
        break;
      }
      case CONSTRAINT_REMOVE:
        if (op.m_ptr4->m_world != 0) {
          unsigned char res;
          m_world->removeConstraint(&res, op.m_ptr4);
        }
        op.m_ptr4->removeReference();
        break;
      case ACTION_ADD:
        if (op.m_ptr4->m_world == 0) {
          hkArray<RefObj*> entities;
          op.m_ptr4->vf3(&entities);
          for (int j = 0; j < entities.getSize(); j++) {
            if (entities[j]->m_world != (RefObj*)m_world) {
              goto entityNotInWorld;
            }
          }
          m_world->addAction(op.m_ptr4);
        entityNotInWorld:
          ;
        }
        op.m_ptr4->removeReference();
        break;
      case ACTION_REMOVE:
        if (op.m_ptr4->m_actionIsland != 0) {
          m_world->removeAction(op.m_ptr4);
        }
        op.m_ptr4->removeReference();
        break;
      case ISLAND_MERGE: {
        RefObj* a = op.m_ptr4;
        if (a->m_world == (RefObj*)m_world && ((RefObj*)op.m_ptr8)->m_world == (RefObj*)m_world &&
            a->m_type != 7 && ((RefObj*)op.m_ptr8)->m_type != 7 && a->m_island != ((RefObj*)op.m_ptr8)->m_island) {
          Phys_MergeNodesOrQueue(op.m_ptr4->m_world, a, (RefObj*)op.m_ptr8);
        }
        op.m_ptr4->removeReferenceCall();
        ((RefObj*)op.m_ptr8)->removeReferenceCall();
        break;
      }
      case PHANTOM_ADD:
        if (op.m_ptr4->m_world == 0) {
          m_world->addPhantom(op.m_ptr4);
        }
        op.m_ptr4->removeReferenceCall();
        break;
      case PHANTOM_REMOVE:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          m_world->removePhantom(op.m_ptr4);
        }
        op.m_ptr4->removeReferenceCall();
        break;
      case PHANTOM_BATCH_ADD: {
        m_world->addPhantomBatch((RefObj**)op.m_ptr4, op.m_cnt8);
        RefObj::removeReferences((RefObj**)op.m_ptr4, op.m_cnt8);
        hkDeallocateChunk((RefObj**)op.m_ptr4, op.m_cnt8, 4);
        break;
      }
      case PHANTOM_BATCH_REMOVE: {
        m_world->removePhantomBatch((RefObj**)op.m_ptr4, op.m_cnt8);
        RefObj::removeReferences((RefObj**)op.m_ptr4, op.m_cnt8);
        hkDeallocateChunk((RefObj**)op.m_ptr4, op.m_cnt8, 4);
        break;
      }
      case ENTITY_UPDATE_BROAD_PHASE:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          Physics_BuildContactsArena(m_world, op.m_ptr4);
        }
        op.m_ptr4->removeReferenceEntity();
        break;
      case PHANTOM_UPDATE_BROAD_PHASE: {
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          op.m_ptr4->updateBroadPhase(op.m_ptr8);
        }
        op.m_ptr4->removeReferenceCall();
        void* blk = op.m_ptr8;
        hkMemory& mem = hkGetMemory();
        if (mem.m_freeCount >= mem.m_cap) {
          mem.slowFree(3, 0);
        }
        mem.m_freeCount++;
        *(void**)blk = mem.m_freeList;
        mem.m_freeList = blk;
        break;
      }
      case UPDATE_FILTER_ENTITY:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          m_world->updateCollisionFilterOnEntity(op.m_ptr4, op.m_bytes[0], op.m_bytes[1]);
        }
        op.m_ptr4->removeReferenceCall();
        break;
      case UPDATE_FILTER_PHANTOM:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          m_world->updateCollisionFilterOnPhantom(op.m_ptr4, op.m_bytes[0]);
        }
        op.m_ptr4->removeReferenceCall();
        break;
      case UPDATE_FILTER_WORLD:
        m_world->updateCollisionFilterOnWorld(op.m_b1, op.m_b2);
        break;
      case UPDATE_MOVED_BODY_INFO:
        Sim_DispatchGuardedStep(op.m_ptr4);
        op.m_ptr4->removeReferenceCall();
        break;
      case RIGIDBODY_SET_POSITION_AND_ROTATION:
        op.m_ptr4->setPositionAndRotation(op.m_ptr8, (char*)op.m_ptr8 + 0x10);
        hkDeallocateChunk((hkVector4*)op.m_ptr8, 2, 4);
        op.m_ptr4->removeReferenceCall();
        break;
      case RIGIDBODY_SET_LINEAR_VELOCITY: {
        hkVector4 v(op.m_x, op.m_y, op.m_z, 0.0f);
        op.m_ptr4->setLinearVelocity(v);
        op.m_ptr4->removeReferenceCall();
        break;
      }
      case RIGIDBODY_SET_ANGULAR_VELOCITY: {
        hkVector4 v(op.m_x, op.m_y, op.m_z, 0.0f);
        op.m_ptr4->setAngularVelocity(v);
        op.m_ptr4->removeReferenceCall();
        break;
      }
      case RIGIDBODY_APPLY_LINEAR_IMPULSE: {
        hkVector4 v(op.m_x, op.m_y, op.m_z, 0.0f);
        op.m_ptr4->applyLinearImpulse(v);
        op.m_ptr4->removeReferenceCall();
        break;
      }
      case RIGIDBODY_APPLY_POINT_IMPULSE: {
        op.m_ptr4->applyPointImpulse(((hkVector4*)op.m_ptr8)[1], ((hkVector4*)op.m_ptr8)[0]);
        hkDeallocateChunk((hkVector4*)op.m_ptr8, 2, 4);
        op.m_ptr4->removeReferenceCall();
        break;
      }
      case RIGIDBODY_APPLY_ANGULAR_IMPULSE: {
        hkVector4 v(op.m_x, op.m_y, op.m_z, 0.0f);
        op.m_ptr4->applyAngularImpulse(v);
        op.m_ptr4->removeReferenceCall();
        break;
      }
      case ACTIVATE_REGION:
        m_world->activateRegion(op.m_ptr4);
        hkDeallocateChunk((hkVector4*)op.m_ptr4, 2, 4);
        break;
      case ACTIVATE_ENTITY:
        op.m_ptr4->activate();
        op.m_ptr4->removeReferenceCall();
        break;
      case DEACTIVATE_ENTITY:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          op.m_ptr4->deactivate();
        }
        op.m_ptr4->removeReferenceCall();
        break;
      case ENTITY_BATCH_REINTEGRATE_AND_RECOLLIDE: {
        m_world->m_broadPhase->vf11(op.m_ptr4, op.m_cnt8, m_world);
        RefObj::removeReferences((RefObj**)op.m_ptr4, op.m_cnt8);
        hkDeallocateChunk((RefObj**)op.m_ptr4, op.m_cnt8, 4);
        break;
      }
      case USER_CALLBACK:
        op.m_ptr4->vf2(op.m_ptr8);
        op.m_ptr4->removeReferenceCall();
        break;
      default:
        break;
    }

    if (m_pending.m_size != 0) {
      executeAllPending();
    }
  }

  oldPending.swap(m_pending);
  m_pending.clear();
  m_world->m_criticalOperationsLockCount--;
}
