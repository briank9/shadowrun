// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Background job that loads one file of level objects into a map cell, placed relative to another object.
// NAME: Adept::Cell::LoadObjectsJobRelative
// Job: load an object of the job's class with an ErrorLog local (see 00612130), push its id onto the owner's list,
// then hand every entry of the object's cache walk to the manager (vf 0x14c), release the job.
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
  void Spew();                                            // 0x48e5a0
};
int __cdecl Debug_Assert(const wchar_t* msg);             // 0x4811c0

struct Vec3 { float x, y, z;
  Vec3() {} Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); } };
struct Entry { char pad[0x1c]; Vec3 pos; };
struct CacheIter {
  void* cache;
  int pos;
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};
struct SerObj {
  int f0;
  unsigned id;
  CacheIter* GetNameRefByMode(CacheIter* out);   // 0x525b30
};
SerObj* __cdecl Serial_CreateObjectFromClass(void* cls, ErrorLog* log, int flags, void* g);   // 0x46dfc0
extern void* DAT_012793f0;

typedef std::list<unsigned, GameAlloc<unsigned> > L;
struct Owner {
  char pad[0xd0];
  L list;   // 0xd0
};
struct Mgr {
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
  virtual void v50(); virtual void v51(); virtual void v52();
  virtual void Add(Entry* e, Owner* o);   // 0x14c
};
extern Mgr* DAT_012790c4;

struct JobInfo { int pad0; int pad4; void* cls; int padc; Owner* owner; };
struct Job {
  JobInfo* info;
  void Release();                                         // 0x489100
  SerObj* Load(ErrorLog* log) { return Serial_CreateObjectFromClass(info->cls, log, 4, DAT_012793f0); }
};


struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}
struct __declspec(align(16)) Mat { float m[9]; float tx, ty, tz; };
struct Placed { char pad[0x90]; Mat xf; };
struct World { char pad[0x40]; unsigned h; };
extern World* g_world;   // 0x1277b7c

// FUNCTION: 004f8330
int __cdecl Job_LoadIntoOwnerPlaced(Job* job) {
  Owner* owner = job->info->owner;
  ErrorLog log;
  void* g = DAT_012793f0;
  JobInfo* info = job->info;
  void* cls = info->cls;
  SerObj* obj = Serial_CreateObjectFromClass(cls, &log, 4, g);
  if (log.count > 0) {
    log.Spew();
    if (Debug_Assert(L"failed load, check spew log")) __debugbreak();
  }
  L* l = &owner->list;
  l->push_back(obj ? obj->id : 0);
  {
    CacheIter it;
    obj->GetNameRefByMode(&it);
    const unsigned& h = g_world->h;
    Mat m = Resolve<Placed>(&g_HandleTable[h & 0xffff], h)->xf;
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      Mgr* mg = DAT_012790c4;
      Vec3 p(e->pos);
      e->pos = Vec3(m.tx + p.x, m.ty + p.y, m.tz + p.z);
      mg->Add(e, owner);
    }
  }
  job->Release();
  return 0;
}
