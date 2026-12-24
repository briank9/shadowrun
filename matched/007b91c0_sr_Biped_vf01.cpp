// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Characters] Loads a character: name, animated body, looks and, for a match over the network, the magic and tech he owns.
// NAME: sr::Biped::Load
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct HeapVal { void* h; };
extern HeapVal g_heapVal;                             // 0x011e86e0 (by value)
extern void* g_heap;                                  // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, HeapVal heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void* operator new[](unsigned int bytes, HeapVal h) {
  void* p = Mem_AllocWithTlsHeap(bytes, h);
  if (!p) throw std::bad_alloc();
  return p;
}

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS& operator=(const WS& o) {
    if (s != 0) {
      long count = InterlockedDecrement(Rc());
      if (count == 0) Free(Rc());
    }
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};
void __cdecl Stream_ReadWString(Stream* s, WS* out);   // 0x490460

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                       // 0x011e86e0
void* operator new[](unsigned int bytes, AllocDesc& desc); // 0x004010e1
struct E4 {
  int v;
  E4();                                                 // 0x71eb90
};

struct Inner {
  E4* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      E4* nd = new (g_heapVal) E4[n];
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
  Inner();                                              // 0x7ac560
  ~Inner();                                             // 0x7abcf0
  __forceinline Inner& operator=(const Inner& o) {
    if (this != &o) {
      int n = o.capacity;
      if (n > 0) {
        const E4* src = o.data;
        if (n != capacity) {
          if (data) delete[] data;
          capacity = n;
          data = new (g_allocDesc) E4[n];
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

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n, int keep) {
    if (n != capacity) {
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = keep < capacity ? keep : capacity;
        while (c) {
          --c;
          nd[c] = data[c];
        }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
    }
  }
};

struct Table;
struct Version {
    unsigned value;
    Version(const Version&, Table*);                 // 0x48dec0
};
struct Context { char pad0[0xc]; int errors; };
extern Table* g_bipedTable;                          // 0x19579e8
extern Table* g_objectTable;                         // 0x1279334

struct Resource {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Seek(int);
    __forceinline void Begin() { Seek(0); }
    int offset;
    int pad8[4];
    unsigned size;
    int pad1c[4];
    int valid;
    int pad30[2];

    Resource(const unsigned __int64&, int, int);     // 0x489c90
    ~Resource();                                     // 0x489820
};
struct Object {
    int pad0;
    unsigned handle;
    char pad8[0x84 - 8];
    unsigned flags;
    void SetSlot(int, int);                          // 0x517ec0
};
Object* Serial_CreateObjectFromClass(Resource*, Context*, int, Table*); // 0x46dfc0
struct Session { char pad[0x20]; bool active; };
extern Session* g_session;                           // 0x126de9c
struct Mode {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52();
    virtual bool Enabled();                          // +0xd4
};
extern Mode* g_mode;                                 // 0x127905c

namespace sr {
struct BipedModel {
    char pad0[0x648];
    unsigned __int64 key;
    char pad650[0x810 - 0x650];
    int* sizes;
    int count;
};
struct ModelHandle {
    unsigned id;
    BipedModel* Get();                               // 0x6fd750
};
struct Biped {
    int pad0;
    unsigned short id;
    char pad6[0x1c - 6];
    ModelHandle model;
    char pad20[0x7c - 0x20];
    int state;
    char pad80[0x328 - 0x80];
    WS name, activeName;
    char pad330[0x790 - 0x330];
    unsigned objectHandle;
    char pad794[0x86c - 0x794];
    Array<Inner> groups;
    char pad874[0x888 - 0x874];
    Array<int> counts;
    char pad890[0x98b - 0x890];
    bool ready;

    void BaseLoad(Stream*, const Version&, Context*); // 0x8e5f90
    void Init(Context*);                             // 0x7b3500
    void Finalize(Context*);                         // 0x959560
    void Refresh();                                  // 0x93f6b0
    bool CheckModel(BipedModel*);                    // 0x8dc7e0
    void AddFirst(int, int);                         // 0x7d5c10
    void AddSecond(int, int);                        // 0x7d5ec0
    void Notify(unsigned short);                     // 0x7b05d0
    void vf01(Stream*, const Version&, Context*);
};

// FUNCTION: 007b91c0
void Biped::vf01(Stream* s, const Version& version, Context* ctx)
{
    BaseLoad(s, Version(version, g_bipedTable), ctx);
    if (ctx->errors <= 0) {
        Stream_ReadWString(s, &name);
        activeName = name;
        objectHandle = 0;
        BipedModel* m = model.Get();
        if (m->key != 0) {
            Resource r(m->key, 1, 1);
            if (r.valid && r.size > 0) {
                r.Begin();
                r.offset = -20;
                Object* obj = Serial_CreateObjectFromClass(&r, ctx, 4, g_objectTable);
                if (obj) objectHandle = obj->handle;
                else objectHandle = 0;
                obj->SetSlot(0xffff, -1);
                obj->flags |= 0x400;
            }
        }
        Init(ctx);
        Finalize(ctx);
        Mode* mode = g_mode;
        if (!g_session->active && mode->Enabled()) Refresh();

        int n = m->count;
        groups.Resize(n, n);
        counts.Resize(n, n);
        for (int i = 0; i < n; ++i) {
            groups.data[i].Resize(m->sizes[i]);
            counts.data[i] = 0;
        }
        if (g_session->active && CheckModel(m)) {
            if (state == 4) state = 8;
            ready = true;
        }
        if (g_session->active) {
            int count;
            s->Read(&count, 4);
            for (int i = 0; i < count; ++i) {
                int value;
                s->Read(&value, 4);
                AddFirst(value, -1);
            }
            s->Read(&count, 4);
            for (int j = 0; j < count; ++j) {
                int value;
                s->Read(&value, 4);
                AddSecond(value, -1);
            }
        }
        Notify(id);
    }
}
}
