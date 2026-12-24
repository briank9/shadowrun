// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Reads a named sound value.
// NAME: SoundValueTable_Get
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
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

struct Node { Node* l; Node* p; Node* r; const wchar_t* key; int val; };
struct Iter { Node* n; Iter(const Iter& o) : n(o.n) {} };
struct Map {
    int alloc;
    Node* head;
    Iter find(const WS& k);
};
extern Map* DAT_01279038;

// FUNCTION: 004df1b0
int Owner_QueryIdNotCurrent(const wchar_t* name)
{
    WS k;
    k = name;
    Map* m = DAT_01279038;
    Node* n = m->find(k).n;
    if (n != m->head)
        return n->val;
    return 0;
}
