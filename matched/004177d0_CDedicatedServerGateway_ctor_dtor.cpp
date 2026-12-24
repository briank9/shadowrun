// STATUS: MATCH
// DOES: [Menus] Closes the welcome and password screen of a dedicated server and frees its texts.
// NAME: CDedicatedServerGateway::~CDedicatedServerGateway
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_strHeap;                                 // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern int g_dedicatedServerGateway;                    // DAT_011e8090

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_strHeap); }
};

struct CDedicatedServerGateway {
  virtual ~CDedicatedServerGateway();
  int pad_4[(0xa8 - 4) / 4];
  WS m_a8;                                              // +0xa8
  int pad_ac[(0x1d0 - 0xac) / 4];
  WS m_1d0, m_1d4, m_1d8;                               // +0x1d0
  WS m_arr[7];                                          // +0x1dc
};

// FUNCTION: 004177d0
CDedicatedServerGateway::~CDedicatedServerGateway()
{
  g_dedicatedServerGateway = 0;
}
