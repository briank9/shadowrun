// STATUS: MATCH
// Adept::ReceiverClassData ctor (base Connect::ClassData 0x488db0, vector<int*> at +0x30)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Creates the class data of objects that receive messages.
// NAME: Adept::ReceiverClassData::ReceiverClassData
#define _SECURE_SCL 0
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01278cc4;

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
#include <vector>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct CRITICAL_SECTION_X;
extern CRITICAL_SECTION_X DAT_01279088;

struct WString { wchar_t* p; };

struct ClassData {
  int pad_4[7];
  virtual ~ClassData();
  ClassData(const WString& name, ClassData* parent, unsigned char a, unsigned short b, unsigned short c, int d);
};

struct Entry {
  int id;
  int a;
  int b;
  static void* operator new[](unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_01278cc4);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
};

struct __declspec(novtable) CD2 : ClassData {
  int m_20;
  CD2(const WString& name, ClassData* parent, unsigned char a, unsigned short b, unsigned short c, int d, int e) : ClassData(name, parent, a, b, c, d), m_20(e) {}
};
struct ReceiverClassData : CD2 {
  int m_count;     // 0x24
  Entry* m_data;   // 0x28
  bool m_owns;     // 0x2c
  std::vector<int*, GameAlloc<int*> > m_vec;   // 0x30
  ReceiverClassData(const WString& name, ReceiverClassData* parent, unsigned char a, unsigned short b,
                    unsigned short c, int d, int e, int count, Entry* arr);
  virtual ~ReceiverClassData();
};

// FUNCTION: 004f0a10
ReceiverClassData::ReceiverClassData(const WString& name, ReceiverClassData* parent, unsigned char a,
                                     unsigned short b, unsigned short c, int d, int e, int count, Entry* arr)
  : CD2(name, parent, a, b, c, d, e)
{
  if (b == 11 && a == 8) parent = 0;
  if (count == 0 && parent != 0) {
    m_owns = false;
    m_data = parent->m_data;
    m_count = parent->m_count;
  } else {
    m_owns = true;
    m_count = 0;
    for (int i = 0; i < count; i++)
      if (arr[i].id > m_count) m_count = arr[i].id;
    if (parent != 0 && m_count < parent->m_count) m_count = parent->m_count;
    m_data = new Entry[m_count];
    int j = 0;
    if (parent != 0)
      for (; j < parent->m_count; j++) m_data[j] = parent->m_data[j];
    for (int i = 0; i < count; i++) m_data[arr[i].id - 1] = arr[i];
    EnterCriticalSection(&DAT_01279088);
    m_vec.clear();
    LeaveCriticalSection(&DAT_01279088);
  }
}
