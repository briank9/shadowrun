// STATUS: MATCH 100.0% (222/222 bytes) improved from 47.3%. unsigned short id = a->id; before Fill.
// STATUS: 47.3% structure/EH/GS/inline WStr dtor right; original caches &m in edi (push edi; mov ecx,edi; push ecx) and loads the vcall id before the vtable, ours rematerialises lea each time
// DOES: [Network] Answers the question of another machine about the state of the party.
// NAME: PCNetwork::PartyConnection::HandleStatusRequest
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WStr {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WStr() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0)
      Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8);
  }
};

struct Msg {
  int head[0x68 / 4];
  WStr name;                 // +0x68
  char tail[0x88 - 0x6c];
  Msg();                     // 0x68fbf0
};

struct PortAddress;
struct Arg {
  char pad_0[0x18];
  char addr[0x50];           // +0x18 (PortAddress)
  unsigned short id;         // +0x68
};

struct Checker {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual bool Fill(unsigned short id, Msg* m);     // +0xb0
};
extern Checker* g_1277b7c;

struct MsgRef { Msg* p; MsgRef(Msg* q) : p(q) {} };
struct Messenger {
  bool Send(MsgRef m, void* addr);   // 0x65fc30
};
extern Messenger g_10f91ac;

__forceinline void Process(Msg& m, Arg* a) {
  if (g_1277b7c->Fill(a->id, &m))
    g_10f91ac.Send(MsgRef(&m), a->addr);
}

struct Owner {
  unsigned char GetFlagAF8();      // 0x63d190
  void DtorCookie(Arg* a);
};

// FUNCTION: 00691860
void Owner::DtorCookie(Arg* a) {
  if (GetFlagAF8()) {
    Msg m;
    unsigned short id = a->id;
    if (g_1277b7c->Fill(id, &m))
      g_10f91ac.Send(MsgRef(&m), a->addr);
  }
}
