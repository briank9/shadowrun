// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Collects the names and ids of the players in the party.
// NAME: PCNetwork::PartyConnection::CollectUsers
#include <new>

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

struct NameBase { int a0; bool flag; char pad[0x48 - 5]; };
struct IdBase { int lo; int hi; };
struct UserIdentifier : NameBase, IdBase {
    UserIdentifier();                                          // 0x00401078
    __forceinline UserIdentifier& operator=(const UserIdentifier& o) {
        const IdBase* b = &o;
        IdBase::operator=(*b);
        flag = false;
        return *this;
    }
};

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
    __forceinline void PushBack(const T& x) {
        int i = capacity;
        Resize(i + 1);
        data[i] = x;
    }
};


namespace Netlib {
struct User {
  virtual void vf00();
  char pad_4[0x54];
  UserIdentifier id;
};
}
namespace PCNetwork {
struct PartyUser : Netlib::User {
  char pad_a8[0xf4 - 0xa8];
  wchar_t name[32];
  __forceinline void AddId(Array<UserIdentifier>& ids) { ids.PushBack(id); }
};
}

struct ListNode {
  char pad_0[0x50];
  Netlib::User* user;
  ListNode* next;
};
struct UserList {
  char pad_0[0x54];
  ListNode* first;
  char pad_58[8];
  ListNode end;
  char pad_b8[8];
  int result;
};

struct Party {
  UserList* GetUsers();       // 0x63d950
  int CollectUsers(Array<WString>& names, Array<UserIdentifier>& ids);
};

// FUNCTION: 00697ed0
int Party::CollectUsers(Array<WString>& names, Array<UserIdentifier>& ids) {
  UserList* list = GetUsers();
  ListNode* node = list->first;
  names.Resize(0);
  ids.Resize(0);
  while (node != &list->end) {
    PCNetwork::PartyUser* user = dynamic_cast<PCNetwork::PartyUser*>(node->user);
    node = node->next;
    names.PushBack(WString(user->name));
    user->AddId(ids);
  }
  return list->result;
}
