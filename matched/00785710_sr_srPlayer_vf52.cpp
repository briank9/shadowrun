// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Player] Notes which weapons and items the character carries, to give them back in the next life or round.
// NAME: sr::srPlayer::SaveEquipment
#include <new>
struct AllocDesc { int heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, int heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned bytes, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(bytes, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}

template<class T> struct Array {
    T* data;
    int capacity;
    Array();
    ~Array();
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
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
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

struct Slot {
  unsigned __int64 id;
  Slot() : id(0) {}
  Slot& operator=(const Slot& v) { id = v.id; return *this; }
};
extern Slot g_empty;

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Obj {
  char pad0[0x20];
  Slot id;    // +0x20
  int Value();
  int State();
};
struct Table {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
  virtual void v37(); virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
  virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
  virtual void v69(); virtual void v6a(); virtual void v6b(); virtual void v6c(); virtual void v6d();
  virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72();
  virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c();
  virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81();
  virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
  virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a(); virtual void v8b();
  virtual void v8c(); virtual void v8d(); virtual void v8e(); virtual void v8f(); virtual void v90();
  virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94(); virtual void v95();
  virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
  virtual unsigned char Kind();
  unsigned* GetSlot(unsigned char i);
  int Count();
  unsigned char Size(int group);
  Obj* Get(int group, unsigned char element);
};
namespace sr { struct srPlayer; }
struct Manager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual bool Busy();
  virtual void v36();
  virtual void v37();
  virtual bool Contains(const Slot& id);
  virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f(); virtual void v40();
  virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
  virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v4a();
  virtual void v4b(); virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
  virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
  virtual void v5a(); virtual void v5b(); virtual void v5c(); virtual void v5d(); virtual void v5e();
  virtual void v5f(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
  virtual void v69();
  virtual bool Allowed();
  virtual void v6b(); virtual void v6c(); virtual void v6d();
  virtual void v6e(); virtual void v6f(); virtual void v70(); virtual void v71(); virtual void v72();
  virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
  virtual void v78(); virtual void v79(); virtual void v7a(); virtual void v7b(); virtual void v7c();
  virtual void v7d(); virtual void v7e(); virtual void v7f(); virtual void v80(); virtual void v81();
  virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual void v86();
  virtual void v87(); virtual void v88(); virtual void v89(); virtual void v8a();
  virtual void Notify(sr::srPlayer*, bool, int);
};
extern Manager* g_manager;

namespace sr {
struct srPlayer {
  char pad0[0x11c];
  unsigned handle;
  char pad120[0x3a4 - 0x120];
  unsigned char kind[2];
  Slot slots[4][2];
  int values[4][2];
  int state[4][2];
  Array<Array<Slot> > lists[2];  // +0x428
  bool QueryObject();
  bool GetState();
  void vf52(bool primary);
};

// FUNCTION: 00785710
void srPlayer::vf52(bool primary) {
  int index = 0;
  if (!primary) index = 1;
  Table* table = (Table*)Resolve(&g_HandleTable[handle & 0xffff], handle);
  bool found = false;
  Manager* manager = g_manager;
  if (QueryObject() && !manager->Allowed() && !primary) return;
  if (!GetState()) {
    kind[index] = 7;
    for (int i = 0; i < 4; ++i) slots[i][index] = g_empty;
    lists[index].Resize(0);
  } else {
    kind[index] = table->Kind();
    for (unsigned char i = 0; i < 4; ++i) {
      if (table->GetSlot(i)) {
        unsigned* h = table->GetSlot(i);
        Obj* o = Resolve(&g_HandleTable[*h & 0xffff], *h);
        if (o && manager->Contains(o->id)) {
          slots[i][index] = o->id;
          values[i][index] = o->Value();
          state[i][index] = o->State();
          found = true;
        } else {
          slots[i][index] = g_empty;
        }
      }
    }
    int n = table->Count();
    lists[index].Resize(n);
    for (int group = 0; group < n; ++group) {
      if (group == 1) continue;
      unsigned char count = table->Size(group);
      lists[index].data[group].Resize(count);
      for (unsigned char j = 0; j < count; ++j) {
        Obj* o = table->Get(group, j);
        lists[index].data[group].data[j] = o ? o->id : g_empty;
      }
    }
  }
  if (!found && !manager->Busy()) manager->Notify(this, primary, 0);
}
}
