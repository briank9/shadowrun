// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Sets a named sound value and marks it to be sent to the sound engine.
// NAME: SoundValueTable_Set
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* DAT_011e86d8;

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    WS& operator=(const wchar_t* src);
    WS() : s(0) {}
    ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8);
    }
};

struct FloatVar { float v; bool dirty; };
struct Node { Node* l; Node* p; Node* r; const wchar_t* key; FloatVar* val; };
struct Iter { Node* n; Iter(const Iter& o) : n(o.n) {} };
struct Map {
    int alloc;
    Node* head;
    Iter find(const WS& k);
    FloatVar*& operator[](const WS& k);
};
extern Map* DAT_01279038;

// FUNCTION: 004e4390
FloatVar* FloatVar_Set(const wchar_t* name, float v)
{
    WS k;
    k = name;
    Map* m = DAT_01279038;
    Node* n = m->find(k).n;
    FloatVar* p;
    if (n != m->head) {
        p = n->val;
        if (p->v != v)
            p->dirty = true;
        p->v = v;
    } else {
        p = (FloatVar*)Mem_AllocWithTlsHeap(8, DAT_011e86d8);
        if (p == 0) throw std::bad_alloc();
        p->v = v;
        p->dirty = true;
        (*DAT_01279038)[k] = p;
    }
    return p;
}
