// STATUS: MATCH
// DOES: [Core] Copies an array of 24-byte records with an object reference.
// NAME: Array24_CopyFrom_005740f0
// FUNCTION: 005740f0

typedef unsigned int size_t;

extern void* g_heap;
extern int g_allocDesc;

extern "C" void __stdcall FreeMem(void* p, void* heap);
void* operator new[](size_t sz, int* desc);

inline void operator delete[](void* p) {
    FreeMem(p, g_heap);
}

struct HandleEntry {
    void* ptr;
    unsigned int id;
};

extern HandleEntry g_handleTable[65536];

struct Handle {
    unsigned int val;

    void Set(void* p);

    __forceinline void* Get() const {
        volatile HandleEntry* q = &g_handleTable[val & 0xffff];
        void* o = q->ptr; unsigned int t = q->id;
        volatile HandleEntry e; e.ptr = o; unsigned int hh = val; e.id = t;
        unsigned __int64 a = e.id; unsigned __int64 b = hh;
        if (a == b) return e.ptr;
        return 0;
    }

    __forceinline Handle& operator=(const Handle& o) {
        void* n = o.Get(); Set(n);
        return *this;
    }
};

struct Elem18 {
    int a;
    Handle h;
    int c;
    int d;
    int e;
    int f;

    Elem18();
    ~Elem18();

    __forceinline Elem18& operator=(const Elem18& o) {
        a = o.a;
        h = o.h;
        c = o.c;
        d = o.d;
        e = o.e;
        return *this;
    }
};

struct Array18 {
    Elem18* data;
    int capacity;

    Array18& operator=(const Array18& o);
};

Array18& Array18::operator=(const Array18& o) {
    if (this == &o) {
        return *this;
    }
    int n = o.capacity;
    if (n > 0) {
        const Elem18* src = o.data;
        if (n != capacity) {
            if (data) {
                delete[] data;
            }
            capacity = n;
            data = new (&g_allocDesc) Elem18[n];
        }
        for (int i = 0; i < capacity; i++) {
            data[i] = src[i];
        }
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
        return *this;
    }
    return *this;
}
