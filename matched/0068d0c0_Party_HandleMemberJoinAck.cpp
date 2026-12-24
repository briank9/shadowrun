// STATUS: MATCH
// DOES: [Network] Counts the machines that have confirmed that they joined the party.
// NAME: PCNetwork::PartyConnection::HandleMemberJoinAck
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);   // 0x473140
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
  bool Enabled1() const {
    LogObj* o = obj;
    if (o->f9 != 0 || o->fa != 0 || o->fb != 0) { int t = o->f6c; if (level >= t) return true; }
    return false;
  }
};

void __stdcall CritSect_EnterAddRef();     // 0x471d60
void __stdcall CritSection_ReleaseRef();   // 0x471d80
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900

struct Sender {
  virtual int FillName();
  char name[0x40];
  const char* Name() { if (!name[0]) FillName(); return name; }
};

struct JoinAckMsg {
  char pad_0[0x18];
  Sender from;          // +0x18
};

struct Party {
  char pad_0[0x15f4];
  unsigned expected;    // +0x15f4
  unsigned received;    // +0x15f8
  void HandleMemberJoinAck(JoinAckMsg* m);
};

// FUNCTION: 0068d0c0
void Party::HandleMemberJoinAck(JoinAckMsg* m)
{
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "party");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled1())
      Log_PrintFormatted(p, "Received PartyMemberJoinAcknowledgeMessage message from %s", m->from.Name());
  }
  if (received < expected) {
    received++;
    return;
  }
  {
    static LogSlot* s_p2;
    LogSlot* p = s_p2;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p2;
      if (p == 0) {
        static LogSlot s_slot2(2, "party");
        p = &s_slot2;
        s_p2 = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "Received a member join acknowledgement when we'd already had all of the responses that we expected");
  }
}
