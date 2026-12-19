// STATUS: 23.0% full 34-case switch with /O2 /Gy (no /arch:SSE2, no /EHsc); 2412 vs 2480 B; frame 0x64 vs 0x74 (stack offsets shifted -0x0c/-0x10)
// FLAGS: /O2 /Gy
// FUNCTION: 00ac9240

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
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

inline hkMemory* hkGetMemory() {
  return (hkMemory*)TlsGetValue(g_tlsSlot);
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
    if (m_capacityAndFlags >= 0) {
      int cap = m_capacityAndFlags & 0x3fffffff;
      hkGetMemory()->deallocateChunk(m_data, cap * sizeof(T), 0x15);
    }
  }
  int getSize() const { return m_size; }
  T& operator[](int i) { return m_data[i]; }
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
  virtual void vf15(hkVector4* v); // 0x3c
  virtual void vf16(hkVector4* v); // 0x40
  virtual void vf17(hkVector4* v); // 0x44
  virtual void vf18(void* q, void* p); // 0x48
  virtual void vf19(hkVector4* v); // 0x4c
  char pad_4[4];
};

struct RefObj {
  virtual void vf0(int del);
  virtual void vf1();
  virtual void vf2(void* arg);
  virtual void vf3(hkArray<RefObj*>* out);
  unsigned short m_memSizeAndFlags;
  unsigned short m_referenceCount;
  RefObj* m_world;
  int m_fieldC;
  char pad_10[4];
  RefObj* m_entityA;
  RefObj* m_entityB;
  char pad_1c[0x74];
  int m_island;
  char pad_94[0xc];
  struct Motion m_motion;
  unsigned char m_type;

  void removeReference_inline() {
    if (m_memSizeAndFlags != 0) {
      if (--m_referenceCount == 0) {
        vf0(1);
      }
    }
  }
  void removeReference_ool();
  void removeReference_ool2();
  void registerIfIdle();
  void resetLimits();
  void activateOrUpdate(unsigned char a, unsigned char b, unsigned char c);
  void netSend(void* p);
  void thunk34(void* a, void* b);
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
  int m_criticalLockCount;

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
  void updateFilterTree(unsigned char a, unsigned char b);
  void copyOrQueue32(void* p);
  void updateEntityFilter(RefObj* e, unsigned char a, unsigned char b);
  void updatePhantomFilter(RefObj* p, unsigned char a);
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
int CmpOps(const void*, const void*);
void __cdecl Phys_MergeNodesOrQueue(void* w, RefObj* a, RefObj* b);
void __cdecl Physics_BuildContactsArena(World* w, RefObj* p);
void __cdecl Sim_DispatchGuardedStep(RefObj* p);

struct Queue {
  hkArray<PendingOp> m_pending;
  World* m_world;
  hkArray<PendingOp> m_newPending;

  void executeAllPending();
};

void Queue::executeAllPending() {
  if (m_newPending.m_size != 0) {
    if (m_newPending.m_size > 1) {
      Sort_QuickPartition(m_newPending.m_data, 0, m_newPending.m_size - 1, CmpOps);
    }
    m_pending.insertAt(0, m_newPending.m_data, m_newPending.m_size);
    m_newPending.m_size = 0;
  }

  hkArray<PendingOp> localOps;
  localOps.m_data = m_pending.m_data;
  localOps.m_capacityAndFlags = m_pending.m_capacityAndFlags;
  localOps.m_size = m_pending.m_size;
  m_pending.m_data = 0;
  m_pending.m_size = 0;
  m_pending.m_capacityAndFlags = 0x80000000;

  m_world->m_criticalLockCount++;

  for (int i = 0; i < localOps.m_size; i++) {
    PendingOp& op = localOps[i];
    switch (op.m_type) {
      case 1:
        if (op.m_ptr4->m_world == 0) {
          m_world->addEntity(op.m_ptr4, op.m_ptr8);
        }
        op.m_ptr4->removeReference_ool();
        break;
      case 2:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          unsigned char res;
          m_world->removeEntity(&res, op.m_ptr4);
        }
        op.m_ptr4->removeReference_ool();
        break;
      case 4:
        op.m_ptr4->activateOrUpdate(op.m_bytes[0], op.m_bytes[1], op.m_bytes[2]);
        op.m_ptr4->removeReference_ool();
        break;
      case 5:
        op.m_ptr4->vf2(op.m_ptr8);
        op.m_ptr4->removeReference_ool();
        ((RefObj*)op.m_ptr8)->removeReference_inline();
        break;
      case 6: {
        m_world->addEntityBatch((RefObj**)op.m_ptr4, op.m_cnt8, op.m_bytes[2]);
        RefObj** p = (RefObj**)op.m_ptr4;
        RefObj** end = p + op.m_cnt8;
        while (p < end) {
          (*p)->removeReference_inline();
          p++;
        }
        hkGetMemory()->deallocateChunk(op.m_ptr4, (unsigned int)op.m_cnt8 * 4, 4);
        break;
      }
      case 7: {
        m_world->removeEntityBatch((RefObj**)op.m_ptr4, op.m_cnt8);
        RefObj** p = (RefObj**)op.m_ptr4;
        RefObj** end = p + op.m_cnt8;
        while (p < end) {
          (*p)->removeReference_inline();
          p++;
        }
        hkGetMemory()->deallocateChunk(op.m_ptr4, (unsigned int)op.m_cnt8 * 4, 4);
        break;
      }
      case 8: {
        RefObj* c = op.m_ptr4;
        if (c->m_world == 0 && c->m_entityA->m_world == (RefObj*)m_world && c->m_entityB->m_world == (RefObj*)m_world) {
          m_world->addConstraint(c);
        }
        op.m_ptr4->removeReference_ool();
        break;
      }
      case 9:
        if (op.m_ptr4->m_world != 0) {
          unsigned char res;
          m_world->removeConstraint(&res, op.m_ptr4);
        }
        op.m_ptr4->removeReference_inline();
        break;
      case 10:
        if (op.m_ptr4->m_world == 0) {
          hkArray<RefObj*> entities;
          op.m_ptr4->vf3(&entities);
          for (int j = 0; j < entities.getSize(); j++) {
            if (entities[j]->m_world != (RefObj*)m_world) {
              goto case10_done;
            }
          }
          m_world->addAction(op.m_ptr4);
        case10_done:
          ;
        }
        op.m_ptr4->removeReference_inline();
        break;
      case 11:
        if (op.m_ptr4->m_fieldC != 0) {
          m_world->removeAction(op.m_ptr4);
        }
        op.m_ptr4->removeReference_inline();
        break;
      case 12: {
        RefObj* a = op.m_ptr4;
        RefObj* b = (RefObj*)op.m_ptr8;
        if (a->m_world == (RefObj*)m_world && b->m_world == (RefObj*)m_world &&
            a->m_type != 7 && b->m_type != 7 && a->m_island != b->m_island) {
          Phys_MergeNodesOrQueue(a->m_world, a, b);
        }
        op.m_ptr4->removeReference_ool();
        ((RefObj*)op.m_ptr8)->removeReference_ool();
        break;
      }
      case 13:
        if (op.m_ptr4->m_world == 0) {
          m_world->addPhantom(op.m_ptr4);
        }
        op.m_ptr4->removeReference_ool();
        break;
      case 14:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          m_world->removePhantom(op.m_ptr4);
        }
        op.m_ptr4->removeReference_ool();
        break;
      case 15: {
        m_world->addPhantomBatch((RefObj**)op.m_ptr4, op.m_cnt8);
        RefObj** p = (RefObj**)op.m_ptr4;
        RefObj** end = p + op.m_cnt8;
        while (p < end) {
          (*p)->removeReference_inline();
          p++;
        }
        hkGetMemory()->deallocateChunk(op.m_ptr4, (unsigned int)op.m_cnt8 * 4, 4);
        break;
      }
      case 16: {
        m_world->removePhantomBatch((RefObj**)op.m_ptr4, op.m_cnt8);
        RefObj** p = (RefObj**)op.m_ptr4;
        RefObj** end = p + op.m_cnt8;
        while (p < end) {
          (*p)->removeReference_inline();
          p++;
        }
        hkGetMemory()->deallocateChunk(op.m_ptr4, (unsigned int)op.m_cnt8 * 4, 4);
        break;
      }
      case 3:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          Physics_BuildContactsArena(m_world, op.m_ptr4);
        }
        op.m_ptr4->removeReference_ool2();
        break;
      case 17: {
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          op.m_ptr4->netSend(op.m_ptr8);
        }
        op.m_ptr4->removeReference_ool();
        void* blk = op.m_ptr8;
        hkMemory* mem = hkGetMemory();
        if (mem->m_freeCount >= mem->m_cap) {
          mem->slowFree(3, 0);
        }
        mem->m_freeCount++;
        *(void**)blk = mem->m_freeList;
        mem->m_freeList = blk;
        break;
      }
      case 18:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          m_world->updateEntityFilter(op.m_ptr4, op.m_bytes[0], op.m_bytes[1]);
        }
        op.m_ptr4->removeReference_ool();
        break;
      case 19:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          m_world->updatePhantomFilter(op.m_ptr4, op.m_bytes[0]);
        }
        op.m_ptr4->removeReference_ool();
        break;
      case 20:
        m_world->updateFilterTree(op.m_b1, op.m_b2);
        break;
      case 21:
        Sim_DispatchGuardedStep(op.m_ptr4);
        op.m_ptr4->removeReference_ool();
        break;
      case 23:
        op.m_ptr4->thunk34(op.m_ptr8, (char*)op.m_ptr8 + 0x10);
        hkGetMemory()->deallocateChunk(op.m_ptr8, 0x20, 4);
        op.m_ptr4->removeReference_ool();
        break;
      case 24: {
        hkVector4 v(op.m_x, op.m_y, op.m_z, 0.0f);
        op.m_ptr4->registerIfIdle();
        op.m_ptr4->m_motion.vf15(&v);
        op.m_ptr4->removeReference_ool();
        break;
      }
      case 25: {
        hkVector4 v(op.m_x, op.m_y, op.m_z, 0.0f);
        op.m_ptr4->registerIfIdle();
        op.m_ptr4->m_motion.vf16(&v);
        op.m_ptr4->removeReference_ool();
        break;
      }
      case 26: {
        hkVector4 v(op.m_x, op.m_y, op.m_z, 0.0f);
        op.m_ptr4->registerIfIdle();
        op.m_ptr4->m_motion.vf17(&v);
        op.m_ptr4->removeReference_ool();
        break;
      }
      case 27: {
        void* p = op.m_ptr8;
        void* q = (char*)p + 0x10;
        op.m_ptr4->registerIfIdle();
        op.m_ptr4->m_motion.vf18(q, p);
        hkGetMemory()->deallocateChunk(op.m_ptr8, 0x20, 4);
        op.m_ptr4->removeReference_ool();
        break;
      }
      case 28: {
        hkVector4 v(op.m_x, op.m_y, op.m_z, 0.0f);
        op.m_ptr4->registerIfIdle();
        op.m_ptr4->m_motion.vf19(&v);
        op.m_ptr4->removeReference_ool();
        break;
      }
      case 31:
        m_world->copyOrQueue32(op.m_ptr4);
        hkGetMemory()->deallocateChunk(op.m_ptr4, 0x20, 4);
        break;
      case 32:
        op.m_ptr4->registerIfIdle();
        op.m_ptr4->removeReference_ool();
        break;
      case 33:
        if (op.m_ptr4->m_world == (RefObj*)m_world) {
          op.m_ptr4->resetLimits();
        }
        op.m_ptr4->removeReference_ool();
        break;
      case 22: {
        m_world->m_broadPhase->vf11(op.m_ptr4, op.m_cnt8, m_world);
        RefObj** p = (RefObj**)op.m_ptr4;
        RefObj** end = p + op.m_cnt8;
        while (p < end) {
          (*p)->removeReference_inline();
          p++;
        }
        hkGetMemory()->deallocateChunk(op.m_ptr4, (unsigned int)op.m_cnt8 * 4, 4);
        break;
      }
      case 34:
        op.m_ptr4->vf2(op.m_ptr8);
        op.m_ptr4->removeReference_ool();
        break;
      default:
        break;
    }

    if (m_pending.m_size != 0) {
      executeAllPending();
    }
  }

  PendingOp* oldData = m_pending.m_data;
  int oldCap = m_pending.m_capacityAndFlags;
  m_pending.m_data = localOps.m_data;
  m_pending.m_capacityAndFlags = localOps.m_capacityAndFlags;
  m_pending.m_size = 0;
  localOps.m_data = oldData;
  localOps.m_capacityAndFlags = oldCap;
  m_world->m_criticalLockCount--;
}
