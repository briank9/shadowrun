// STATUS: MATCH
// DOES: [Audio] Destroys the manager of all spoken lines with the waiting lines and voice tables.
// NAME: sr::Dialogue::~Dialogue
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Pair8 { int lo, hi; };
struct CritSec {
    char cs[0x18];
    ~CritSec() { DeleteCriticalSection(cs); }
};
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
             virtual void v5(); virtual void v6(); virtual void Release(); };
struct E24 { Obj* p; int a, b, c; int count; int d; };
struct Ty { int x; };
struct _Nonscalar_ptr_iterator_tag {};
struct Alloc { void deallocate(void* p, unsigned) { Mem_FreeOrRelease(p, g_heap); } };
void _Destroy_range(Ty* first, Ty* last, Alloc& al, _Nonscalar_ptr_iterator_tag) throw();
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(Ty*, Ty*) { _Nonscalar_ptr_iterator_tag c; return c; }

template<class T> struct PVec {
    Alloc alval; T* _Myfirst; T* _Mylast; T* _Myend;
    ~PVec() { _Tidy(); }
    void _Tidy() {
        if (_Myfirst != 0) Mem_FreeOrRelease(_Myfirst, g_heap);
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
};
struct NVec {
    Alloc alval; Ty* _Myfirst; Ty* _Mylast; Ty* _Myend;
    ~NVec() { _Tidy(); }
    void _Destroy(Ty* _First, Ty* _Last) { _Destroy_range(_First, _Last, alval, _Ptr_cat(_First, _Last)); }
    void _Tidy() {
        if (_Myfirst != 0) {
            _Destroy(_Myfirst, _Mylast);
            alval.deallocate(_Myfirst, _Myend - _Myfirst);
        }
        _Myfirst = 0, _Mylast = 0, _Myend = 0;
    }
};

struct DialogueBase {
    virtual ~DialogueBase();
    int f4, f8;
};

namespace sr {
struct Dialogue : DialogueBase {
    Obj* f0c;
    Pair8 f10;
    int index_18;
    CritSec cs1c;
    int f34;
    PVec<E24> v38;
    PVec<int> v48;
    PVec<int> v58;
    int f68;
    char cs6c[0x18];
    NVec v84;
    PVec<int> v94;
    int fa4;
    int arr[0x6c];
    virtual ~Dialogue();
};
}
extern sr::Dialogue* g_01959de8;

// FUNCTION: 008a73f0
sr::Dialogue::~Dialogue()
{
    DeleteCriticalSection(cs6c);
    g_01959de8 = 0;
    if (f0c) f0c->Release();
    if (index_18 != -1) v38._Myfirst[index_18].count--;
    for (E24* it = v38._Myfirst; it != v38._Mylast; ++it) it->p->Release();
}
