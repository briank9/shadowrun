// STATUS: MATCH
// DOES: [Data] Returns the object that a script value stands for; for a group of players the first one.
// NAME: gaia::ScriptValue::GetObject
// State_GetOutputForMode: lazily starts the component, resolves its handle at +4, then picks the output entity
// by type (resolved handle, first filtered pool entry, or a tree command).
struct Obj;
struct Node;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Pool {
  int alnod;
  Node* head;          // +4
  int size;            // +8
  Pool* nextFree;      // +0xc
  Node* Buynode();
  Pool() : head(Buynode()), size(0), nextFree((Pool*)-1) {}
  ~Pool();
  int ReleaseInactiveNodes();
  Obj* GetNthValidEntry(int n);
};

void List_CollectFiltered(Pool* out, bool a, bool b);
Obj* Tree_ProcessCommand(int a, int b);

struct Components {
  int pad_0;
  unsigned handle;     // +4
  int target;          // +8
  int n;               // +0xc
  int type;            // +0x10
  int p14;             // +0x14
  float value;         // +0x18
  int pad_1c[2];
  int f24;             // +0x24
  int f28;             // +0x28
  void Start(int arg);                                  // 0x587810
  Obj* GetOutput(int arg);
};

__forceinline Obj* FirstFiltered(const int& type) {
  Pool p;
  List_CollectFiltered(&p, type == 4, type == 0x12);
  if (p.ReleaseInactiveNodes() != 0) return p.GetNthValidEntry(0);
  return 0;
}

// FUNCTION: 00588470
Obj* Components::GetOutput(int arg) {
  if (type == 0)
    Start(arg);
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  switch (type) {
  case 0xf:
    return Tree_ProcessCommand(f24, f28);
  case 3: case 4: case 0x12:
    return FirstFiltered(type);
  case 1: return o;
  case 2: return o;
  case 5: return o;
  case 6: return o;
  case 7: return o;
  case 9: return o;
  case 10: return o;
  case 11: return o;
  case 14: return o;
  case 0: return 0;
  case 8: return 0;
  case 12: return 0;
  case 13: return 0;
  case 16: return 0;
  case 17: return 0;
  default:
    return 0;
  }
}
