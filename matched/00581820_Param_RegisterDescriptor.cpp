// STATUS: MATCH
// DOES: [Rendering] Adds one shader parameter to the parameter table if a technique uses it: reads its name, size, description and default value; enumerated types go to RegisterEnum.
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern AllocDesc g_paramDesc;                         // 0x01279910
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* operator new(unsigned int bytes, AllocDesc& d);   // 0x00401401
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const char* p);                                  // 0x467360
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } }
};
struct WStr;
WStr __cdecl String_AssignFromUtf8(const WS* s);
struct WStr { void* s;
  WStr(const WStr& o);
  long* Rc() const { return (long*)((char*)s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  ~WStr() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct WRef { void* s;
  __forceinline void AssignW(WStr w) { Assign(&w); }
  __forceinline void SetUtf8(WS n) { Assign(&String_AssignFromUtf8(&n)); }
  WRef() : s(0) {}
  void Assign(const WStr* o) throw();                 // 0x4012a8
  void ToLower();                                     // 0x468f90
};

struct ParamInfo {
  int f0;
  char* name;
  int type;
  int sub;
  int f10;
  int count;
  int size;
  int pad[4];
  ParamInfo* Get(void* node, int id);                 // 0x530970
  char* Name();                                       // 0x5309a0
};

struct ParamDesc {
  WRef name;
  WRef desc;
  int id;
  WRef defVal;
  int size;
  int extra;
  ParamDesc() {}
};

int __cdecl Lookup_TestIdValid(void* node, ParamInfo* info, int id, const char* key, WRef* out); // 0x57fdb0
int Stub_ReturnZero_004811e0(const wchar_t* msg);

struct ParamUser { int reserved; int id; };
struct ParamSource {
  struct Table { void* pad[0xf8 / 4]; int (__stdcall* IsParamUsed)(ParamSource*, int, int); }* vt;
};
struct ParamTable {
  Vec<ParamDesc*> list;
  char pad_10[0x10];
  int userCount;
  int userCapacity;
  ParamUser** users;
  ParamUser*& User(int i) { return users[i]; }
  int CountUsers(ParamSource* source, const int& id);
  void RegisterEnum(void* node, int id);              // 0x5810e0
  void Register(void* node, int id);
};

// 0x5803f0
__declspec(noinline) int ParamTable::CountUsers(ParamSource* source, const int& id) {
  int result = 0;
  for (int i = 0; i < userCount; ++i) {
    if (source->vt->IsParamUsed(source, id, User(i)->id)) ++result;
  }
  return result;
}

// FUNCTION: 00581820
void ParamTable::Register(void* node, int id)
{
  ParamDesc* d;
  int r = CountUsers((ParamSource*)node, id);
  if (r != 0) {
    ParamInfo info;
    info.Get(node, id);
    switch (info.type) {
    case 4:
      if (info.sub == 5 || info.sub == 6 || info.sub == 7 || info.sub == 8 || info.sub == 9)
        RegisterEnum(node, id);
      break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 5: {
      d = new (g_paramDesc) ParamDesc;
      d->id = id;
      d->name.SetUtf8(WS(info.Name()));
      d->name.ToLower();
      d->size = info.size;
      if (info.type == 1 && (info.sub == 2 || info.sub == 1))
        d->size = info.count * info.size;
      d->extra = r;
      ParamInfo info2;
      info2.Get(node, d->id);
      Lookup_TestIdValid(node, &info2, d->id, "description", &d->desc);
      Lookup_TestIdValid(node, &info2, d->id, "defaultValue", &d->defVal);
      list.PushBack(d);
      break;
    }
    default:
      if (Stub_ReturnZero_004811e0(L"Unmappable parameter type") != 0)
        __debugbreak();
    }
  }
}
