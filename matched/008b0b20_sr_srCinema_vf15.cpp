// STATUS: 99.2% second AssignNodeRef still push eax before lea ecx; inline operator= there fixes the order but loses the ErrorLog vtable hoist into ebp (constant 2 hoisted instead)
// DOES: [Game] Runs the base cinema handler, marks the cinema inactive, copies the state of an existing cinema object if there is one, and loads an object from each of two stored resource ids that is set (the second replaces the first). When the game calls it is unknown.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct IoResource {
    int pad[0xe];
    IoResource(unsigned __int64* id, int a, int b);        // 0x489c90
    ~IoResource();                                         // 0x489820
};
struct ClassInfo { bool IsAncestorOf(ClassInfo* other); };
extern ClassInfo* g_cinemaType;                            // 0x1942fa4
extern ClassInfo* g_classInfo;                             // 0x1279b64
extern unsigned __int64 g_nullId;                          // 0x1277b08
struct Node;
Node* Serial_CreateObjectFromClass(IoResource* r, ErrorLog* log, int b, ClassInfo* c);

struct State {
    int data[8];
    void ReleasePair();
    void CopyFrom(const State& other);
};
struct Entry {
    char pad0[8];
    ClassInfo* type;
    char padC[0x450 - 0xc];
    State state;
};
struct Handle { Entry* Resolve(); };
struct Slot {
    char pad0[0x108];
    int count;
    int pad10c;
    Handle* entries;
};
struct SlotTable { Slot* GetSlotValue(const int& key); };
extern SlotTable* g_slots;                                 // 0x1279074
struct NodeHandle {
    unsigned h;
    void AssignNodeRef(Node* result);
    __forceinline NodeHandle& operator=(Node* n) { AssignNodeRef(n); return *this; }
    __forceinline void Set(Node* n) { AssignNodeRef(n); }
    inline void SetI(Node* n) { AssignNodeRef(n); }
};
__forceinline void SetH(NodeHandle* h, Node* n) { h->AssignNodeRef(n); }
__forceinline void SetH2(Node* n, NodeHandle* h) { h->AssignNodeRef(n); }
__forceinline void SetH3(NodeHandle& h, Node* n) { h.AssignNodeRef(n); }
__forceinline Node* Create(IoResource* r, ErrorLog* l) { return Serial_CreateObjectFromClass(r, l, 4, g_classInfo); }
namespace gaia {
struct gaiaCinema {
    char pad0[0x88];
    void vf15();
};
}
namespace sr {
struct srCinema : gaia::gaiaCinema {
    State state;
    NodeHandle handle;
    unsigned __int64 first;
    unsigned __int64 second;
    char padC0[0xd8 - 0xc0];
    bool active;
    __forceinline void Load1(unsigned __int64& id) {
        ErrorLog log;
        IoResource resource(&id, 1, 1);
        handle = Serial_CreateObjectFromClass(&resource, &log, 4, g_classInfo);
    }
    __forceinline void Load2(unsigned __int64& id) {
        ErrorLog log;
        IoResource resource(&id, 1, 1);
        handle.AssignNodeRef(Serial_CreateObjectFromClass(&resource, &log, 4, g_classInfo));
    }
    void vf15();
};
}

// FUNCTION: 008b0b20
void sr::srCinema::vf15()
{
    gaia::gaiaCinema::vf15();
    active = false;
    state.ReleasePair();
    int key = 0;
    Slot* slot = g_slots->GetSlotValue(key);
    if (slot->count > 0) {
        Entry* entry = slot->entries->Resolve();
        if (entry && entry->type->IsAncestorOf(g_cinemaType))
            state.CopyFrom(entry->state);
    }

    if (first != g_nullId)
        Load1(first);
    if (second != g_nullId)
        Load2(second);
}
