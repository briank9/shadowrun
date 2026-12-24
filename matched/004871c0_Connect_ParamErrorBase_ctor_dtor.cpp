// STATUS: MATCH
// DOES: [Loading] Loads all resources of a package that are marked for loading in advance and waits until they are there.
// NAME: ResourcePackage_LoadPreloads
// Load flagged entries in tree order and wait for all queued handles.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  __forceinline ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  __forceinline virtual ~ErrorLog() {}
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long) throw();
extern unsigned long g_schedulerIndex;
struct Scheduler { void RunUntilDeadline(float deadline); };

struct Queue {
  int reserved;
  int data[4];
  Queue() { data[0] = 0; data[1] = 0; data[2] = 0; data[3] = 0; }
  void PushBack(unsigned* handle);
  bool ProcessPending();
  ~Queue() throw();
};

struct ResId { unsigned __int64 value; };
struct Entry {
  char pad[0x28];
  ResId id;
  volatile unsigned flags;
};
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  char key[12];
  Entry* entry;
  int data;
  char color;
  bool nil;

  __forceinline Node* Next() {
    Node* it = this;
    if (!it->nil) {
      if (!it->right->nil) {
        it = it->right;
        while (!it->left->nil) it = it->left;
      } else {
        Node* up = it->parent;
        while (!up->nil && it == up->right) {
          it = up;
          up = up->parent;
        }
        it = up;
      }
    }
    return it;
  }
};

struct Resource { int type; unsigned handle; };
struct Ref {
  Resource* ptr;
  ~Ref();
};
Ref LookupResource(ResId* id, ErrorLog* log);
void RegisterResource(ResId* id, Ref* ref);
struct Table {
  char pad[0x13c];
  Node* head;
  void LoadFlagged();
};

// FUNCTION: 004871c0
void Table::LoadFlagged() {
  Scheduler* scheduler = (Scheduler*)TlsGetValue(g_schedulerIndex);
  Queue queue;
  {
    ErrorLog log;
    Node* end = head;
    Node* it = end->left;
    ResId id = { 0 };
    while (it != end) {
      Entry* entry = it->entry;
      it = it->Next();
      if (entry->flags & 8) {
        id = entry->id;
        {
          Ref ref = LookupResource(&id, &log);
          if (ref.ptr) {
            unsigned handle = ref.ptr->handle;
            queue.PushBack(&handle);
            RegisterResource(&id, &ref);
          }
        }
        scheduler->RunUntilDeadline(3.402823466e+38F);
      }
    }
  }
  while (!queue.ProcessPending()) scheduler->RunUntilDeadline(3.402823466e+38F);
}
