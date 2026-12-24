// STATUS: MATCH
// DOES: [Data] Creates the global list of all text tables.
// NAME: GuidTextTables_Init
// g_tree = new Holder: class operator new (Mem_AllocWithTlsHeap + throw bad_alloc), inline _Tree ctor (head node).
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern void* DAT_011e86d8;

struct Node {
  Node* left;
  Node* parent;
  Node* right;
  int val[2];
  char color;
  char isnil;
};

struct Tree {
  int alloc;
  Node* head;
  unsigned size;
  Node* Buynode();                     // 0x46f620
  Tree() {
    head = Buynode();
    head->isnil = 1;
    head->parent = head;
    head->left = head;
    head->right = head;
    size = 0;
  }
};

struct Holder {
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, DAT_011e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);   // 0x401217
  Tree tree;
  int c;
  int d;
  Holder() : c(0), d(0) {}
};

extern Holder* g_holder;   // 0x1268cfc

// FUNCTION: 00470f30
void CreateHolder()
{
  g_holder = new Holder;
}
