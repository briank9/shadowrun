// STATUS: MATCH
// DOES: [Network] Finishes all running requests of a LIVE session and closes it.
// NAME: GameSession::Shutdown
// Session_Shutdown: tears the network session down step by step, closes the event handle (+0x41c) and resets
// the state flags.
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
struct Session {
  bool active;              // 0x000
  char pad_1[0x209 - 1];
  bool hasXSession;         // 0x209
  char pad_20a[2];
  bool started;             // 0x20c
  char pad_20d[0x214 - 0x20d];
  bool flag214;             // 0x214
  char pad_215[0x254 - 0x215];
  bool flag254;             // 0x254
  char pad_255[0x2c0 - 0x255];
  bool flag2c0;             // 0x2c0
  char pad_2c1[0x2ca - 0x2c1];
  bool flag2ca;             // 0x2ca
  char pad_2cb[0x41c - 0x2cb];
  void* hEvent;             // 0x41c
  void Step635610(bool);
  void Step634180(bool);
  void Step6342e0(bool);
  void Step634750(bool);
  void EndXSession();       // 0x633b30
  void Step6357e0(bool);
  void DeleteXSession();    // 0x636510
  void Step6345a0(bool);
  void Shutdown();
};

// FUNCTION: 00636760
void Session::Shutdown() {
  Step635610(true);
  Step634180(true);
  Step6342e0(true);
  Step634750(true);
  if (started)
    EndXSession();
  Step6357e0(true);
  if (hasXSession)
    DeleteXSession();
  Step6345a0(true);
  if (hEvent != 0) {
    CloseHandle(hEvent);
    hEvent = 0;
  }
  flag254 = true;
  flag214 = false;
  flag2c0 = true;
  flag2ca = true;
  active = false;
}
