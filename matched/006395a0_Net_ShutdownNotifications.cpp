// STATUS: MATCH
// DOES: [Network] Stops watching the connection to LIVE.
// NAME: Netlib::LiveConnection::Stop
// Net_ShutdownNotifications: unregisters two notification ids, releases the handle at +0x41c, clears lists.
struct NotifyCenter {
  void Unregister(int id, void (*cb)(), void* ctx);   // 0x637540
};
extern NotifyCenter* g_notifyCenter;                  // 0x153caac
void OnNotify_00639370();                             // 0x639370
void __stdcall Ordinal_72(int h);                     // 0xbbb314

struct ListA { void FreeAll(); };                     // 0x638170
struct ListB { void FreeAll(); };                     // 0x638200
struct Buf { void Reset(); };                         // 0x668f50

struct NetNotifications {
  char pad_0[0x8];
  char field_8;
  char pad_9[0x7];
  char field_10;
  char pad_11[0x1d8 - 0x11];
  char field_1d8;
  char pad_1d9[0x3];
  Buf buf_1dc;
  char pad_1dd[0x200 - 0x1dd];
  ListA list_200;
  char pad_201[0x2c8 - 0x201];
  char field_2c8;
  char pad_2c9[0x328 - 0x2c9];
  Buf buf_328;
  char pad_329[0x348 - 0x329];
  ListB list_348;
  char pad_349[0x41c - 0x349];
  int handle_41c;
  void Shutdown();
};

// FUNCTION: 006395a0
void NetNotifications::Shutdown() {
  g_notifyCenter->Unregister(0x2000001, OnNotify_00639370, this);
  g_notifyCenter->Unregister(0x2000002, OnNotify_00639370, this);
  if (handle_41c != 0) {
    Ordinal_72(handle_41c);
    handle_41c = 0;
  }
  list_200.FreeAll();
  buf_1dc.Reset();
  list_348.FreeAll();
  buf_328.Reset();
  field_2c8 = 0;
  field_1d8 = 0;
  field_10 = 0;
  field_8 = 0;
}
