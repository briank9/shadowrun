// STATUS: MATCH
// DOES: [Network] Prepares the connection for creating or joining a match, with 16 players at most.
// NAME: PCNetwork::GameConnection::Initialize
void* Factory_NewTxnType0xC(char c);
struct Sub { void Notify(char v); };
struct MemberB { void Reset(int a); };
struct ConnBase {
  char pad0[0x68];
  int state;
  char pad1[0x6cc - 0x6c];
  char f6cc;
  char pad2[0x6d6 - 0x6cd];
  char f6d6;
  char pad3[0xa94 - 0x6d7];
  Sub* sub;
  char pad4[0xaf8 - 0xa98];
  char faf8;
  char pad5[0xf88 - 0xaf9];
  void vf0B(int a1, int a2, int a3, int a4, int a5);
};
namespace PCNetwork {
struct GameConnection : ConnBase {
  char pad6[0x1138 - 0xf88];
  int f1138;
  int f113c;
  char flag;
  char pad7[3];
  int f1144;
  int f1148;
  int f114c;
  char f1150;
  char f1151;
  char f1152;
  char pad8[0x1158 - 0x1153];
  MemberB b;
  bool IsReady();
  void Owner_Send(void* msg);
  void SetFlag(char v) {
    if (flag != v) {
      flag = v;
      if (state == 7 && IsReady()) {
        sub->Notify(flag);
        Owner_Send(Factory_NewTxnType0xC(v));
      }
    }
  }
  void vf0B(int a1, int a2, int a3, int a4, int a5);
};
}
extern PCNetwork::GameConnection* g_activeConnection;

// FUNCTION: 0068bac0
void PCNetwork::GameConnection::vf0B(int a1, int a2, int a3, int a4, int a5) {
  ConnBase::vf0B(a1, a2, a3, a4, a5);
  if (!f6cc && !f6d6 && !faf8)
    b.Reset(a1);
  f1138 = 0;
  f113c = 0;
  SetFlag(0x10);
  f1148 = 0;
  f114c = 0;
  f1150 = 0;
  f1151 = 0;
  f1152 = 0;
  f1144 = 0x10;
  g_activeConnection = this;
}
