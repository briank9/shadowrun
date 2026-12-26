// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Test of the handle pools: creates and removes 100000 objects in random order.
// NAME: NodeTestThread::TestHandlePools
#define _SECURE_SCL 0
#include <new>
#include <list>

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void* operator new[](unsigned n, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(n, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() throw() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    static void* operator new[](unsigned n, AllocDesc& desc); // 0x4010e1
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* values = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; values[c] = data[c]; }
                delete[] data;
            }
            data = values;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    T& operator[](unsigned i) { return data[i]; }
};
struct Count {
    int value;
    static void* operator new[](unsigned n, AllocDesc& desc); // 0x4010e1
};
struct Pool {
    char pad[0x2c];
    unsigned short slots;
    unsigned short Count() const { return slots; }
};
extern Pool* g_pools[5]; // 0x11e8cd8
extern int g_nodeType; // 0x11e8cec
extern float g_randScale;
int Rand_NextWord();
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
inline unsigned Bucket(unsigned h) { return (h & 0x8000) ? 4 : ((h >> 13) & 3); }

struct Base;
struct Handle {
    unsigned h;
    Handle() throw() : h(0) {}
    Handle(Base* n);
    Handle& operator=(const Handle& o) { h = o.h; return *this; }
    Handle& operator=(Base* n);
};
struct Base {
    virtual ~Base();
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
    Handle handle;
    Handle Get() const { return handle; }
    int type;
    Base(int t) throw(); // 0x46e410
    static void* operator new(unsigned n, unsigned bucket); // 0x46dc70
};
inline Handle::Handle(Base* n) { h = n ? n->handle.h : 0; }
__forceinline Handle& Handle::operator=(Base* n) { h = n ? n->handle.h : 0; return *this; }
struct TestNode : Base {
    TestNode() throw() : Base(g_nodeType) {}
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
  pointer allocate(size_type n) { void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap); if (!p) throw std::bad_alloc(); return (pointer)p; }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }
struct HandleList480fc0 {
    std::list<Handle, GameAlloc<Handle> > items;
    int next;
    HandleList480fc0() : next(-1) {}
    ~HandleList480fc0();
    TestNode* Get(int n);
    void Remove(TestNode* node);
    void Push(const Handle& h) { items.push_back(h); }
};

// FUNCTION: 0046d010
int __stdcall TestHandlePools(void* context)
{
    unsigned total = 0;
    unsigned batch; // function-scope and reused as the pool-offset temp below: keeps the spill reload order at the remove-loop exit
    Array<Array<TestNode*> > nodes;
    Array<Array<Handle> > handles;
    Array<Count> counts;
    nodes.Resize(5);
    handles.Resize(5);
    counts.Resize(5);
    for (unsigned i = 0; i < 5; ++i) {
        // named difference variable: gives SIB [counts IV + diff] (cl own strength reduction always emits [diff + IV])
        Pool** pp = &g_pools[i]; Count* c = &counts[i]; batch = (char*)pp - (char*)c;
        Pool* pool = *(Pool**)((char*)c + batch);
        counts[i].value = pool->Count();
        total += counts[i].value;
        nodes[i].Resize(counts[i].value);
        handles[i].Resize(counts[i].value);
        for (int j = 0; j < counts[i].value; ++j) {
            nodes[i][j] = 0;
            handles[i][j] = 0;
        }
    }

    unsigned live = 0, created = 0, removed = 0;
    HandleList480fc0 regular;
    unsigned regularCount = 0;
    HandleList480fc0 retained;
    unsigned retainedCount = 0;
    while (created < 100000 || removed < created) {
        batch = Rand_NextWord() % 49 + 1;
        float r = Rand01();
        if (created < 100000 && batch + live <= total && (!(r < live / 8000.0f) || batch > live)) {
            for (unsigned i = 0; i < batch; ++i) {
                unsigned slot = Rand_NextWord() % (int)(total - 1) + 1;
                TestNode* node = new (Bucket(slot)) TestNode;
                if (node) {
                    unsigned h = node->handle.h & 0xffff;
                    unsigned pool;
                    unsigned short index;
                    if (h & 0x8000) {
                        pool = 4;
                        index = (unsigned short)(h & 0x7fff);
                    } else {
                        pool = (h >> 13) & 3;
                        index = (unsigned short)(h & 0x1fff);
                    }
                    ++created;
                    nodes[pool][index] = node;
                    handles[pool][index] = node;
                    ++live;
                    if (Rand01() < (2000 - retainedCount) / 2000.0f) {
                        ++retainedCount;
                        retained.Push(node);
                    } else {
                        ++regularCount;
                        regular.Push(node);
                    }
                }
            }
        } else {
            if (batch > live) batch = live;
            for (unsigned i = 0; i < batch; ++i) {
                bool useRegular = regularCount > 0 && (created < 100000 || !retainedCount || Rand01() < 0.7f);
                TestNode* node = useRegular ? regular.Get(Rand_NextWord() % (int)regularCount)
                                            : retained.Get(Rand_NextWord() % (int)retainedCount);
                unsigned h = node->handle.h & 0xffff;
                unsigned pool;
                unsigned short index;
                if (h & 0x8000) {
                    pool = 4;
                    index = (unsigned short)(h & 0x7fff);
                } else {
                    pool = (h >> 13) & 3;
                    index = (unsigned short)(h & 0x1fff);
                }
                if (useRegular) {
                    regular.Remove(node);
                    --regularCount;
                } else {
                    retained.Remove(node);
                    --retainedCount;
                }
                node->Release();
                nodes[pool][index] = 0;
                --live;
                ++removed;
            }
        }
    }
    return 0;
}
