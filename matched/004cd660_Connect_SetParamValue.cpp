// STATUS: MATCH
// DOES: [Data] Looks up a numbered parameter of a data file by the file's 64-bit id and writes the value to the output. Loads the file and adds it to the set's map the first time; stores 0 if the id or the parameter number is empty, and does nothing if the set is switched off.
// NAME: ParamSet::GetParamValue (it reads, it does not set)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct ResId { unsigned __int64 v; bool operator==(const ResId& o) const { return v == o.v; } };
extern ResId g_nullResId;              // 0x1277b08
extern int g_serCtx;                   // 0x1277b2c

struct ErrorLog {
  char d[0x6618];
  ErrorLog();                          // 0x485b10
  ~ErrorLog();                         // 0x485b70
};

struct Rec { int f0; int f4; };
Rec* IO_ConstructStreamAndCall(ResId* id, ErrorLog* log, int n, int ctx);   // 0x46e420

struct Target { int Value(); };        // 0x4b89f0
struct ParamHandle {
  int h;
  int count;
  ParamHandle(int x) : h(x), count(0) {}
  ParamHandle(Rec* r) : h(r ? r->f4 : 0), count(0) {}
  void Set(int x) { h = x; count = 0; }
  void AddRef() { count++; }
  Target* Get(int key);                // 0x4cc330
};

struct Node {
  Node* l; Node* p; Node* r; int pad;
  ResId key;
  ParamHandle val;
};
struct iterator {
  Node* _Ptr;
  iterator() {}
  iterator(Node* p) : _Ptr(p) {}
  bool operator==(const iterator& o) const { return _Ptr == o._Ptr; }
  Node* operator->() const { return _Ptr; }
};
struct ParamMap {
  int comp;
  Node* head;
  int size;
  __declspec(noalias) iterator find(const ResId& k);       // 0x4cc9c0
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
    if (key == -1 || id == g_nullResId) {
      out->Store(0);
    } else {
      iterator i = map.find(id);
      if (i == map.end()) {
        ErrorLog log;
        Rec* r = IO_ConstructStreamAndCall(&id, &log, 4, g_serCtx);
        int x = r ? r->f4 : 0; map[id].Set(x);
        i = map.find(id);
      }
      i->val.AddRef();
      out->Store(i->val.Get(key)->Value());
    }
  }
}
}
