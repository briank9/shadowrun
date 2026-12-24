// STATUS: MATCH
// DOES: [Network] Destroys the packed state of a match.
// NAME: PCNetwork::MatchState::~MatchState
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();

struct Node { Node* next; Node* prev; };
struct It { Node* p; It(Node* n) : p(n) {} };
struct Al { void deallocate(Node* p, unsigned) { Mem_FreeOrRelease(p, g_heap); } };

#define CONT(N) \
struct N { \
    Al al; Node* head; unsigned size; \
    It begin() { return It(head->next); } \
    It end() { return It(head); } \
    It erase(It first, It last); \
    void clear() { erase(begin(), end()); } \
    void _Tidy() { clear(); al.deallocate(head, 1); head = 0; size = 0; } \
    ~N() { _Tidy(); } \
};
CONT(ListA)
CONT(ListB)
CONT(TreeC)

struct Obj {
    int a, b;
    TreeC t;
    ListB l2;
    ListA l1;
    ~Obj();
};

// FUNCTION: 006a3eb0
Obj::~Obj() {}
