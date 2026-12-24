// STATUS: MATCH
// CSettings_Control_PC ctor: CXUIBaseScene base (vptr, no dtor -> no EH state), Member +0x54, zeroed block, vector, set.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Creates the settings screen for mouse and keyboard with its starting values.
// NAME: CSettings_Control_PC::CSettings_Control_PC
#define _SECURE_SCL 0
#include <set>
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

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct V {
  char* str;
  char rest[16];
  long* Rc() const { return (long*)(str - 4); }
  ~V() {
    if (str != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease(str - 4, DAT_011e86d8);
  }
};
struct VLess { bool operator()(const V&, const V&) const { return false; } };
typedef std::set<V, VLess, GameAlloc<V> > M;
#include <vector>
struct CXuiBase {
    void* xuiScene; void* pcGuideButton; void* xboxBackButton; void* xboxSelectButton;
    void* xboxPartyButton; void* xboxXButton; void* txtHelp; void* txtHelp1;
    CXuiBase() { xuiScene = 0; pcGuideButton = 0; xboxBackButton = 0; xboxSelectButton = 0;
                 xboxPartyButton = 0; xboxXButton = 0; txtHelp = 0; txtHelp1 = 0; }
};
struct CXUIBaseScene : CXuiBase {
    char field_24; char field_25; int field_28;
    struct P { int a, b; P() { a = 4; b = 4; } } field_2c;
    char field_34; int field_38; int pad_3c[4]; int field_4c; bool field_50;
    virtual void vf00();
    CXUIBaseScene() {
                field_38 = 0; field_24 = 1; field_34 = 0; field_25 = 0; field_4c = 0; field_50 = false;
    }
};
struct Member { char d[0x114]; Member(); ~Member(); };
struct Z168 {
  int a[13]; int pad[4]; int b[4]; int pad2;
  Z168() { a[0]=0; a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; a[7]=0; a[8]=0; a[9]=0; a[10]=0; a[11]=0; a[12]=0;
           b[0]=0; b[1]=0; b[2]=0; b[3]=0; }
};
struct CSettings_Control_PC : CXUIBaseScene {
  Member m54;                                          // +0x54
  Z168 z168;                                           // +0x168
  std::vector<int, GameAlloc<int> > v1c0;              // +0x1c0
  M s1d0;                                              // +0x1d0
  int pad_1dc[5];
  int field_1f0; int pad_1f4; int field_1f8; int pad_1fc[4];
  CSettings_Control_PC();
  virtual ~CSettings_Control_PC();
};

// FUNCTION: 00466160 ??0CSettings_Control_PC@@QAE@XZ
CSettings_Control_PC::CSettings_Control_PC() { field_1f0 = 0; field_1f8 = 0; }
