// STATUS: MATCH
// DOES: [Network] Destroys the object for the connection of this machine to LIVE.
// NAME: Netlib::LiveConnection::~LiveConnection
// Netlib::LiveConnection destructor (vtable 0xf334a0): clears the global instance pointer and the list at +0x348 in
// the body, then members +0x328 (Buf, dtor 0x668f40), +0x200 (ListA, inline dtor -> FreeAll 0x638170),
// +0x1dc (Buf). EH map: 3 states (0x1dc, 0x200, 0x328).
extern void* g_LiveConnection_153cb1c;

struct Buf { char d[0x20]; ~Buf(); };             // dtor 0x668f40
struct ListA { char d[0x128]; void FreeAll(); ~ListA() { FreeAll(); } };   // 0x638170
struct ListB { char d[0xd4]; void FreeAll(); };   // 0x638200

namespace Netlib {
struct LiveConnection {
  char pad_4[0x1d8];   // vptr at +0
  Buf buf_1dc;       // +0x1dc
  int pad_1fc;
  ListA list_200;    // +0x200
  Buf buf_328;       // +0x328
  ListB list_348;    // +0x348
  virtual ~LiveConnection();
};

// FUNCTION: 006392e0
LiveConnection::~LiveConnection()
{
  g_LiveConnection_153cb1c = 0;
  list_348.FreeAll();
}
}
