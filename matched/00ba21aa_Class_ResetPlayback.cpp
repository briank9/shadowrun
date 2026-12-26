// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Timer 1 of a control whose mouse button is held: presses the control again, from then on every 120 ms, or stops when it was let go.
// NAME: XuiMouse_OnRepeatTimer
int __stdcall Registry_MarkEntryLocked(int handle, int flag);
void __stdcall Global_ReleaseAndNotify();
int __stdcall Xui_ReadValueOrZero2(int handle, int value);
int __stdcall Timer_GetTickLocked(int handle, int id, int interval);

struct Event {
  int fields[2];
  int handled;
  int field_C;
  int* type;
};

struct Playback {
  int handle;
  int field_4;
  int mode;
  int active;
  int pending;
  int Class_ResetPlayback(Event* event);
};

// FUNCTION: 00ba21aa
int Playback::Class_ResetPlayback(Event* event) {
  if (active && *event->type == 1) {
    event->handled = 1;
    if (!mode) {
      active = 0;
      Registry_MarkEntryLocked(handle, 1);
      Global_ReleaseAndNotify();
    } else {
      Xui_ReadValueOrZero2(handle, 255);
      if (!pending) {
        pending = 1;
        Timer_GetTickLocked(handle, 1, 120);
      }
    }
  }
  return 0;
}
