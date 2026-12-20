// STATUS: 36.0% (from twin 005b1360)
// PCNetwork::PartyConnection destructor: empty body; members destroyed in reverse: list at +0xb0 (0x480fc0),
// dword vector at +0xa0 (inline tidy, EH funclet 0x5b11f0), string pair at +0x74 (0x5865e0), then base PCNetwork::Condition.
// EH map (FuncInfo 0x10624f0): state 0 base, 1 +0x74, 2 +0xa0.
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace PCNetwork {
struct Condition {
  virtual ~Condition();
  char pad_4[0x64];
};

struct StrPair {
  int d[2];
  ~StrPair();          // 0x5865e0
};

struct VecD {
  int al;
  void* first;   // +0xa4
  void* last;
  void* end;
  ~VecD() {
    if (first != 0) Mem_FreeOrRelease(first, DAT_011e86d8);
    first = 0; last = 0; end = 0;
  }
};

struct List {
  char pad_0[0x10];
  ~List();             // 0x480fc0
};

struct PartyConnection : Condition {
  char pad_68[0xc];
  StrPair f74;        // +0x74
  char pad_7c[0x24];
  VecD fa0;           // +0xa0
  List fb0;           // +0xb0
  virtual ~PartyConnection();
};

// FUNCTION: 00693650
PartyConnection::~PartyConnection()
{
}
}
