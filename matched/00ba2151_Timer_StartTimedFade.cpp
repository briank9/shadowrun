// STATUS: MATCH
// DOES: [UI] A mouse button goes down on a repeating control: marks the event as handled, takes the mouse, starts timer 1 with 500 ms and presses the control once.
// FLAGS: /O1 /Gy
struct XUIMessageMouse { int button; };
struct XUIMessage { int cbSize, dwMessage, bHandled, cbData; XUIMessageMouse* pvData; };
int* __stdcall Table_GetEntryOrDefault(unsigned char user);
int __stdcall Xui_ReplaceCachedString(int h);
long __stdcall Timer_GetTickLocked(int h, int id, int ms);
int __stdcall Xui_ReadValueOrZero2(int h, unsigned char user);

struct FadeObj {
  int h;
  int field_4;
  int enabled;
  int active;
  int pending;
  long Timer_StartTimedFade(XUIMessage* msg);
};

// FUNCTION: 00ba2151
long FadeObj::Timer_StartTimedFade(XUIMessage* msg) {
  msg->bHandled = 1;
  if (enabled) {
    if (*Table_GetEntryOrDefault(0xff) == 0 && msg->pvData->button == 1) {
      active = 1;
      Xui_ReplaceCachedString(h);
      pending = 0;
      Timer_GetTickLocked(h, 1, 500);
      Xui_ReadValueOrZero2(h, 0xff);
      return 0;
    }
  }
  return 0;
}
