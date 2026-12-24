// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Remembers which LIVE account belongs to a gamertag (up to 100 players).
// NAME: PlayerNameCache_Add
#include <new>

extern "C" int __cdecl memcmp(const void*, const void*, unsigned);
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
#include <stdarg.h>
#pragma intrinsic(memcmp)

struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
__forceinline void* operator new[](unsigned int bytes, AllocDesc& d) {
  void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
  if (!p) throw std::bad_alloc();
  return p;
}
__forceinline void operator delete[](void* p) throw() { Mem_FreeOrRelease(p, g_heap); }

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
#pragma inline_depth(3)
struct WString {
  wchar_t* s;
  WString() : s(0) {}
  const wchar_t* Data() const { return s; }
  int Length() const { return (int)wcsnlen(Data(), 0x7fffffff); }
  WString& operator=(const wchar_t*); // 0x467860
  WString(const wchar_t* name) { Assign(name); }
  void Assign(const wchar_t*);                  // 0x467320
  __forceinline long* Rc() const { return (long*)(s - 2); }
  ~WString() {
    if (s && !InterlockedDecrement(Rc()))
      Mem_FreeOrRelease(s - 2, g_heap);
  }
  __forceinline static void Free(wchar_t* p) { Mem_FreeOrRelease(p, g_heap); }
  __forceinline WString& operator=(const WString& o) {
    if (s && !InterlockedDecrement(Rc()))
      Free(s - 2);
    s = o.s;
    if (s) InterlockedIncrement(Rc());
    return *this;
  }
};

template<class T> struct Array {
    T* data;
    int capacity;
    int Size() const { return capacity; }
    T& operator[](int i) const { return data[i]; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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
    __forceinline void PushBack(const T& x) {
        int i = capacity;
        Resize(i + 1);
        data[i] = x;
    }
};


extern "C" __declspec(dllimport) int __cdecl _vswprintf_c_l(
    wchar_t*, unsigned, const wchar_t*, void*, va_list);
static __declspec(noinline) void Format(wchar_t* target, unsigned size, const wchar_t* fmt, ...) {
  va_list args;
  va_start(args, fmt);
  _vswprintf_c_l(target, size, fmt, 0, args);
  va_end(args);
}

struct Id { unsigned lo, hi; };
struct Player {
  char pad_0[0x48];
  Id id;
};
struct Digest {
  unsigned d0, d1, d2, d3, d4, d5, d6, d7;
};
void Crypto_DeriveKey32(const void*, unsigned, Digest*);

struct Name {
  wchar_t text[32];
  Name(); // 0x401474
};

struct NameCache {
  virtual void Changed();
  Array<Name> names;
  Array<WString> hashes;
  unsigned next;
  void Update(const Name& name, const Player* player);
};

// FUNCTION: 0069c320
void NameCache::Update(const Name& name, const Player* player) {
  wchar_t hash[65];
  memset(hash, 0, sizeof(hash));
  {
    Id id = player->id;
    Digest d;
    Crypto_DeriveKey32(&id, sizeof(id), &d);
    Format(hash, 64, L"%08x%08x%08x%08x%08x%08x%08x%08x",
           d.d0, d.d1, d.d2, d.d3, d.d4, d.d5, d.d6, d.d7);
  }

  int i;
  for (i = 0; i < hashes.Size(); ++i) {
    int len = hashes[i].Length();
    if (len > 64) len = 64;
    if (memcmp(hashes[i].Data(), hash, len * sizeof(wchar_t)) == 0) {
      hashes[i] = hash;
      names[i] = name;
      goto done;
    }
  }
  if (hashes.Size() >= 100) {
    if (next >= 100) next = 0;
    hashes[next] = hash;
    names[next] = name;
    ++next;
  } else {
    hashes.PushBack(WString(hash));
    names.PushBack(name);
  }
done:
  Changed();
}
