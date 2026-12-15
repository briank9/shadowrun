// STATUS: 68.7% Four extra stack bytes and differing register choices in pool setup and list insertion.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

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
};
extern Pool* g_pools[5]; // 0x11e8cd8
extern int g_nodeType; // 0x11e8cec
extern float g_randScale;
int Rand_NextWord();
inline float Rand01() { return (float)(Rand_NextWord() & 0xffffff) * g_randScale; }
inline unsigned Bucket(unsigned h) { return (h & 0x8000) ? 4 : ((h >> 13) & 3); }

struct Handle {
    unsigned h;
    Handle() throw() : h(0) {}
    Handle(unsigned v) : h(v) {}
    Handle& operator=(const Handle& o) { h = o.h; return *this; }
};
struct Base {
    virtual ~Base();
    virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();
    unsigned handle;
    int type;
    Base(int t) throw(); // 0x46e410
    static void* operator new(unsigned n, unsigned bucket); // 0x46dc70
};
struct TestNode : Base {
    TestNode() throw() : Base(g_nodeType) {}
};
struct ListNode {
    ListNode* next;
    ListNode* prev;
    Handle value;
};
struct List {
    int allocator;
    ListNode* head;
    int size;
    int next;
    ListNode* Buy(); // 0x46c750
    ListNode* Buy(ListNode*, ListNode*, const Handle&); // 0x46c7b0
    void Inc(unsigned); // 0x46c390
    List() { head = Buy(); size = 0; next = -1; }
    ~List(); // 0x480fc0
    TestNode* Get(int n); // 0x480a20
    void Remove(TestNode* node); // 0x480b20
    void Push(const Handle& h) {
        ListNode*& tail = head->prev;
        ListNode* p = Buy(head, tail, h);
        Inc(1);
        tail = p;
        p->prev->next = p;
    }
};

// FUNCTION: 0046d010
int __stdcall TestHandlePools(void* context)
{
    unsigned total = 0;
    Array<Array<TestNode*> > nodes;
    Array<Array<Handle> > handles;
    Array<Count> counts;
    nodes.Resize(5);
    handles.Resize(5);
    counts.Resize(5);
    for (unsigned i = 0; i < 5; ++i) {
        Pool* pool = g_pools[i];
        counts[i].value = pool->slots;
        total += counts[i].value;
        nodes[i].Resize(counts[i].value);
        handles[i].Resize(counts[i].value);
        for (int j = 0; j < counts[i].value; ++j) {
            nodes[i][j] = 0;
            handles[i][j] = 0;
        }
    }

    unsigned live = 0, created = 0, removed = 0;
    List regular;
    unsigned regularCount = 0;
    List retained;
    unsigned retainedCount = 0;
    while (created < 100000 || removed < created) {
        unsigned batch = Rand_NextWord() % 49 + 1;
        float r = Rand01();
        if (created < 100000 && batch + live <= total && (!(r < live / 8000.0f) || batch > live)) {
            for (unsigned i = 0; i < batch; ++i) {
                unsigned slot = Rand_NextWord() % (int)(total - 1) + 1;
                TestNode* node = new (Bucket(slot)) TestNode;
                if (node) {
                    unsigned h = node->handle & 0xffff;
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
                    handles[pool][index] = node->handle;
                    ++live;
                    if (Rand01() < (2000 - retainedCount) / 2000.0f) {
                        ++retainedCount;
                        retained.Push(node->handle);
                    } else {
                        ++regularCount;
                        regular.Push(node->handle);
                    }
                }
            }
        } else {
            if (batch > live) batch = live;
            for (unsigned i = 0; i < batch; ++i) {
                bool useRegular = regularCount > 0 && (created < 100000 || !retainedCount || Rand01() < 0.7f);
                TestNode* node = useRegular ? regular.Get(Rand_NextWord() % (int)regularCount)
                                            : retained.Get(Rand_NextWord() % (int)retainedCount);
                unsigned h = node->handle & 0xffff;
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
