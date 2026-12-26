// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Objects] Destroys the object manager and all its lists.
// NAME: sr::ObjectManager::~ObjectManager
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct HandleList480fc0 {             // 0x10, dtor 0x480fc0
  int al;
  void* head;
  int size;
  int idx;
  ~HandleList480fc0();
};
template<> inline void std::allocator<HandleList480fc0*>::deallocate(HandleList480fc0** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Member8 { ~Member8(); };

struct List {              // 0xc
  int al;
  void* head;
  int size;
  void Clear() throw();
  ~List() { Clear(); Mem_FreeOrRelease(head, DAT_011e86d8); head = 0; }
};
struct List2 {             // 0xc
  int al;
  void* head;
  int size;
  void Clear() throw();
  void Dealloc(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~List2() { Clear(); Dealloc(head); head = 0; }
};
struct LockedList {
  List2 l;
  int cs[6];
  ~LockedList() { DeleteCriticalSection(cs); }
};

struct ObjectManagerBase {
  virtual ~ObjectManagerBase();
  char pad_4[0x134];
};

struct ObjectManager : ObjectManagerBase {
  HandleList480fc0 e138;
  HandleList480fc0 e148;
  int field_158;
  std::vector<HandleList480fc0*> vec;   // 0x15c
  char pad_16c[0x14];
  List l180;
  HandleList480fc0 e18c;
  Member8* p19c;
  LockedList l1a0;
  void vf21();
  virtual ~ObjectManager();
};

// FUNCTION: 00723d80 ??1ObjectManager@@UAE@XZ
ObjectManager::~ObjectManager() {
  vf21();
  std::vector<HandleList480fc0*>::iterator it = vec.begin();
  while (it != vec.end()) {
    HandleList480fc0* e = *it;
    if (e) { e->~HandleList480fc0(); Mem_FreeOrRelease(e, DAT_011e86d8); }
    it = vec.erase(it);
  }
  Member8* m = p19c;
  if (m) { m->~Member8(); Mem_FreeOrRelease(m, DAT_011e86d8); }
}
