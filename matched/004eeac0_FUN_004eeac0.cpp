// STATUS: MATCH
// ctor: base ctor, vptr, g = this, h = CreateEventW(0,0,0,0)
// FUNCTION: 004eeac0
extern "C" __declspec(dllimport) void* __stdcall CreateEventW(void* a, int b, int c, const wchar_t* d);
struct Base_4eeac0 { virtual void Vf(); Base_4eeac0(const char* name); };
struct Ev_4eeac0 : Base_4eeac0 {
  int pad[6];
  void* h;
  Ev_4eeac0();
};
extern Ev_4eeac0* g_ev_4eeac0;
Ev_4eeac0::Ev_4eeac0() : Base_4eeac0("NetworkWatchdog") {
  g_ev_4eeac0 = this;
  h = CreateEventW(0, 0, 0, 0);
}
