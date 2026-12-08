// STATUS: 30.4% logic right; original keeps 0 in ebx with a dword state-0 store at entry AND a byte state-0 store before ~PeerInner (likely LTCG EH-state collapse, Free known nothrow); not reproduced plain or with ltcg.py
// PCNetwork::PartyConnection::~PartyConnection: body clears the record array; then member dtors: second array
// (+0x12d4), record array (+0x12c4) inline frees, +0xf88 member dtor out of line, base DyconetConnection dtor.
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x011e86d8
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
  T* data;
  int count;
  int f8;
  int fc;
  void Clear() { if (count != 0) { Free(data); data = 0; count = 0; } }
  ~Array() { if (data) Free(data); }
};

struct PeerInner {
  ~PeerInner();        // 0x006a18e0 (empty)
  int pad[4];
};
struct PeerTable {     // implicit dtor (out of line 0x0068cd50 = jmp ~PeerInner)
  PeerInner inner;
  ~PeerTable() {}
  int pad[(0x33c - 0x10) / 4];
};

namespace Netlib {
struct DyconetConnection {
  virtual ~DyconetConnection();   // 0x0063d080
  char pad_4[0xf84];
};
}

namespace PCNetwork {
struct PartyConnection : Netlib::DyconetConnection {
  PeerTable peers;         // +0xf88
  Array<int> records;      // +0x12c4
  Array<int> other;        // +0x12d4
  virtual ~PartyConnection();
};

// FUNCTION: 00693650
PartyConnection::~PartyConnection()
{
  records.Clear();
}
}
