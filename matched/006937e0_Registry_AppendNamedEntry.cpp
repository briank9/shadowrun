// STATUS: MATCH
// FLAGS: /O2 /GS- /Gy /EHsc /arch:SSE2
// DOES: [Network] Puts a job about a player of the party on a list for later, such as kicking or making the player leader.
// NAME: PCNetwork::PartyConnection::QueueAction
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma function(memset)
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, unsigned int n, const wchar_t* src, unsigned int count);
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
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
};

struct Name { wchar_t c[32]; };
struct Rec { int id; Name name; };
struct Entry68fae0 { int id; Name name; Entry68fae0();
  Entry68fae0& operator=(const Entry68fae0& o) { id = o.id; name = o.name; return *this; } };

struct Registry {
  char pad_0[0x12d4];
  Array<Entry68fae0> arr;     // 0x12d4
  void AppendNamedEntry(int id, const wchar_t* name);
};

// FUNCTION: 006937e0
void Registry::AppendNamedEntry(int id, const wchar_t* name)
{
  if (id != 0) {
    int i = arr.capacity;
    arr.Resize(i + 1);
    Rec b;
    memset(&b.name, 0, sizeof(Name));
    wcsncpy_s(b.name.c, 32, name, 31);
    b.name.c[31] = 0;
    Entry68fae0* e = &arr.data[i];
    e->id = id;
    e->name = b.name;
  }
}
