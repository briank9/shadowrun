// FUNCTION: 0x0043b8b0
// STATUS: 97.7% (691/691B std::vector<RefPtr, GameAlloc<RefPtr>>::_Insert_n; reg swap remains)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* Addend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* Addend);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

struct RefPtr {
    char* m_ptr; // refcounted
    RefPtr() : m_ptr(0) {}
    RefPtr(const RefPtr& o) : m_ptr(o.m_ptr) {
        if (m_ptr) InterlockedIncrement((long*)(m_ptr - 4));
    }
    RefPtr& operator=(const RefPtr& o) {
        if (m_ptr != o.m_ptr) {
            if (o.m_ptr) InterlockedIncrement((long*)(o.m_ptr - 4));
            if (m_ptr && InterlockedDecrement((long*)(m_ptr - 4)) == 0) {
                Mem_FreeOrRelease(m_ptr - 4, DAT_011e86d8);
            }
            m_ptr = o.m_ptr;
        }
        return *this;
    }
    ~RefPtr() {
        if (m_ptr && InterlockedDecrement((long*)(m_ptr - 4)) == 0) {
            Mem_FreeOrRelease(m_ptr - 4, DAT_011e86d8);
        }
    }
};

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
    static pointer _alloc_impl(size_type n, const void*) {
        void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
        if (!p) throw std::bad_alloc();
        return (pointer)p;
    }
    pointer allocate(size_type n) { return _alloc_impl(n, 0); }
    pointer allocate(size_type n, const void* h) { return _alloc_impl(n, h); }
    void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
    void construct(pointer p, const T& v) { new ((void*)p) T(v); }
    void destroy(pointer p) { p->~T(); }
    size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

typedef std::vector<RefPtr, GameAlloc<RefPtr> > RefVec;

void Vector_InsertRangeAtEnd(RefVec& v, RefVec::iterator it, unsigned int n, const RefPtr& val) {
    v.insert(it, n, val);
}
