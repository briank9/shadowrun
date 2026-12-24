// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Network] Collects all changes that a joining machine needs to know the state of the match.
// NAME: PCNetwork::GameState::CollectTransactions
// List node layout and append implementation from 00645d70.
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

struct LNode {
  int val;                                             // +0x00
  LNode* next;                                         // +0x04
  LNode* prev;                                         // +0x08
  static __forceinline void* operator new(unsigned int size) { Allocator* a = g_allocator; return a->Alloc(size, MemTag(0x18)); }
  static void operator delete(void* p);
  LNode() {}
  LNode(const int& v, LNode* n, LNode* p) : val(v), next(n), prev(p) {}
};
struct IList {
  int pad_0[3];
  LNode sentinel;                                      // +0x0c
  int count;                                           // +0x18
  void PushBack(const int& v);
  void Append(const int& v);
};

__forceinline void IList::Append(const int& v) {
  LNode* tail = sentinel.prev;
  LNode* head = &sentinel;
  LNode* n = new LNode(v, head, tail);
  tail->next = n;
  head->prev = n;
  ++count;
}

struct SessionV {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int MaxPlayers();
};
struct Session { int vtable; };
extern Session g_session;

struct Handle {
    int lo, hi;
    Handle() {}
    Handle(const Handle& h) : lo(h.lo), hi(h.hi) {}
};
struct Object { char data[0x50]; };
int DyconetObj_CreateWithKey(const void*);
int Session_CreateWithRefs(Handle, const int&, const int&, int, int);
int Factory_NewRecordType2(const int&);
int Net_CreateUserSlot(const int&);
int Factory_NewTxnDefault(unsigned char, float);
int Netlib_CreateConnection(const void*);
int Factory_NewRecordType7(int, int);
int Net_NewTransportObject(int, int);
int CreateType8(int, float, bool, int);
int Factory_NewRecordType10(int, int);
int NetMessage_CreateTypeB(int, int);
int Factory_NewTxnTypeC(int);
int Net_CreateSession(int, int);
int Net_AllocConnection(unsigned char);
int Class_CreateObject238(float, Object*, Object*, unsigned char);
int Factory_AllocAndInit();
int CreateLast(unsigned char);

struct State {
    int slot, record;
    unsigned char type;
    float weight;
    Handle id;
    int strA, strB, paramA, paramB;
    char pad28[0x50 - 0x28];
    char connection[0x7c - 0x50];
    int transportA, transportB, param84, param88;
    int param8c;
    float value90;
    bool flag94;
    int param98, sessionA, sessionB;
    int first[2], second[2];
    int padB4;
    char key[0x10];
    unsigned char mode;
    bool useObjects;
    float scale;
    Object a, b;
    unsigned char flag170;
    char pad171[7];
    unsigned char flag178;
    void BuildStatePacket(IList* list);
};

// FUNCTION: 006a0200
void State::BuildStatePacket(IList* list) {
    list->PushBack(DyconetObj_CreateWithKey(key));
    list->PushBack(Session_CreateWithRefs(id, strA, strB, paramA, paramB));
    list->PushBack(Factory_NewRecordType2(record));
    list->PushBack(Net_CreateUserSlot(slot));
    list->PushBack(Factory_NewTxnDefault(type, weight));
    list->PushBack(Netlib_CreateConnection(connection));
    list->PushBack(Factory_NewRecordType7(param88, param84));
    list->PushBack(Net_NewTransportObject(transportA, transportB));
    list->PushBack(CreateType8(param8c, value90, flag94, param98));
    for (int i = 0; i < 2; ++i) {
        list->Append(Factory_NewRecordType10(i, first[i]));
        list->Append(NetMessage_CreateTypeB(i, second[i]));
    }
    list->Append(Factory_NewTxnTypeC(((SessionV*)&g_session)->MaxPlayers()));
    list->Append(Net_CreateSession(sessionA, sessionB));
    list->Append(Net_AllocConnection(mode));
    if (useObjects)
        list->Append(Class_CreateObject238(scale, &a, &b, flag170));
    else
        list->Append(Factory_AllocAndInit());
    list->Append(CreateLast(flag178));
}
