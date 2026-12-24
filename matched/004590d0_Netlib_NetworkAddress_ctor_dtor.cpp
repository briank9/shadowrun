// STATUS: MATCH
// DOES: [Network] Fills an entry of the server list from a server that was found.
// NAME: ServerRecord_FillFromSearch
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)s - 1; }
  WS();
  ~WS();
  bool IsBlankWide() const;        // 0x466dc0
  WS& operator=(const wchar_t*);   // 0x467860
  WS& operator=(const WS& o) {
    if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap);
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
};
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

namespace Netlib {
struct Payload { char data[36]; };
struct NetworkAddress {
  virtual void Format();
  char name[64];
  bool empty;
  char type;
  Payload payload;
  NetworkAddress(const Payload& p) : empty(false), type(0), payload(p) { name[0] = 0; }
};
struct TrunkPortAddress {
  char pad[0xb8];
  void Set(const NetworkAddress&, const int&, const int&); // 0x42ed30
};
struct KeyPair {
  virtual void Format();
  char name[64];
  struct Key1 { char data[10]; } first;
  struct Key2 { char data[18]; } second;
  KeyPair& operator=(const KeyPair& o) {
    name[0] = 0;
    first = o.first;
    second = o.second;
    return *this;
  }
  bool operator!=(const KeyPair&) const; // 0x4531a0
};
extern const KeyPair emptyKeys;
extern const int defaultPort;
extern const wchar_t emptyName[], defaultName[];

struct EncodedString {
  unsigned field;
  const wchar_t* Decode();    // 0x4ea990
};
struct Entry {
  char pad[0x24];
  EncodedString a, b;
};
struct Table {
  Entry* Get(const __int64& id); // 0x744dc0
};
struct Manager {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual Table* GetTable();
};
extern Manager* g_manager;

struct Record {
  int f0, kind;
  unsigned id1, id2;
  Payload address;
  unsigned f34, f38, f3c, f40;
  KeyPair keys;
  WS label, name;
  int fac;
  unsigned char b0, b1;
  unsigned char spare : 1, a : 1, b : 1, c : 1, d : 1;
  Array<WS> names;
  char pad[0x1f0 - 0xbc];
  int ids[32];
  unsigned count, index;
};
struct Peer {
  unsigned id1, id2;
  WS name;
  int fc;
  KeyPair keys;
  TrunkPortAddress address;
  WS text1, text2;
  Array<WS> names;
  WS label;
  unsigned f13c;
  unsigned char b140, b141, b142, b143;
  unsigned char a : 1, b : 1, c : 1, d : 1, hasLabel : 1, kindOne : 1, valid : 1, hasKeys : 1;
  void Set(const Record& r);
};

// FUNCTION: 004590d0
void Peer::Set(const Record& r) {
  NetworkAddress addressValue(r.address);
  address.Set(addressValue, 0, defaultPort);
  id1 = r.id1;
  id2 = r.id2;
  name = r.name.IsBlankWide() ? emptyName : r.name.s;
  keys = r.keys;
  text1 = defaultName;
  text2 = defaultName;
  if (r.index < r.count) {
    int i = r.ids[r.index];
    Manager* m = g_manager;
    __int64 id = i;
    Entry* e = m->GetTable()->Get(id);
    if (e) {
      text1 = e->a.Decode();
      text2 = e->b.Decode();
    }
  }
  names = r.names;
  label = r.label;
  b140 = (unsigned char)r.f34;
  b141 = (unsigned char)r.f3c;
  b142 = r.b0;
  b143 = r.b1;
  a = r.a;
  b = r.b;
  c = r.c;
  d = r.d;
  hasLabel = !label.IsBlankWide();
  kindOne = r.kind == 1;
  hasKeys = r.keys != emptyKeys;
  valid = true;
}
}
