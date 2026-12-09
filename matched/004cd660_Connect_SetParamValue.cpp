// STATUS: 51.6% register allocation: original keeps out in ebp and this/node share edi; ours spills out to [esp+0x10] (this ebp, map edi, node esi). Structure, EH, calls all right.
struct ResId { unsigned __int64 v; };
extern ResId g_nullResId;              // 0x1277b08
extern int g_serCtx;                   // 0x1277b2c

struct ErrorLog {
  char d[0x6618];
  ErrorLog();                          // 0x485b10
  ~ErrorLog();                         // 0x485b70
};

struct Rec { int f0; int f4; };
Rec* IO_ConstructStreamAndCall(ResId* id, ErrorLog* log, int n, int ctx);   // 0x46e420

struct Target { int Value(); };
struct Key { int v; };        // 0x4b89f0
struct ParamHandle {
  int h;
  int count;
  ParamHandle(int x) : h(x), count(0) {}
  Target* Get(int key);                // 0x4cc330
};

struct Node {
  Node* l; Node* p; Node* r; int pad;
  ResId key;
  ParamHandle val;
};
struct iterator {
  Node* _Ptr;
  iterator(Node* p) : _Ptr(p) {}
  iterator(const iterator& o) : _Ptr(o._Ptr) {}
  bool operator==(const iterator& o) const { return _Ptr == o._Ptr; }
  Node* operator->() const { return _Ptr; }
};
struct ParamMap {
  int comp;
  Node* head;
  int size;
  iterator find(const ResId& k);       // 0x4cc9c0
  ParamHandle& operator[](const ResId& k);   // 0x4cd4c0
  iterator end() { return iterator(head); }
};

struct ValueOut { void Store(int v); };   // 0x4ea950

namespace Connect {
struct ParamSet {
  char pad0[0xc];
  ParamMap map;
  char enabled;
  void SetParamValue(ResId id, int key, ValueOut* out);
};

// FUNCTION: 004cd660
void ParamSet::SetParamValue(ResId id, int key, ValueOut* out)
{
  if (enabled) {
    if (key == -1 || id.v == g_nullResId.v) {
      out->Store(0);
    } else {
      Node* n = map.find(id)._Ptr;
      if (n == map.head) {
        ErrorLog log;
        Rec* r = IO_ConstructStreamAndCall(&id, &log, 4, g_serCtx);
        int x = r ? r->f4 : 0;
        ParamHandle& ph = map[id]; ph.h = x; ph.count = 0;
        n = map.find(id)._Ptr;
      }
      n->val.count++;
      out->Store(n->val.Get(key)->Value());
    }
  }
}
}
