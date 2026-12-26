// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message 0x30 of a multi-line edit field: the left button puts the text cursor under the mouse, takes the mouse capture and starts a timer of 100 ms for selecting.
// NAME: XuiMultilineEdit_OnMouseDown
// Timeline_OnEventRange: on a type-1 event, converts the event's float range to ints, stores it,
// adjusts it, finds the index and (unless it is inside the current visible window) refreshes.
struct EventData {
  int type;
  char pad_4[0x10];
  float start;   // +0x14
  float end;     // +0x18
};
struct Event {
  char pad_0[0x10];
  EventData* data;   // +0x10
};

void __stdcall Xui_ReplaceCachedString(unsigned h);               // 0xb85c1a
void __stdcall Timer_GetTickLocked(unsigned h, int a, int b);     // 0xb854aa

struct Timeline {
  unsigned hObj;            // +0x0
  char pad_4[0xbc - 4];
  int field_bc;             // +0xbc
  char pad_c0[4];
  int count_c4;             // +0xc4
  int first_c8;             // +0xc8
  char pad_cc[0x110 - 0xcc];
  int start_110;            // +0x110
  int end_114;              // +0x114
  void Adjust_OffsetPairByRound(int* a, int* b);   // 0xb9be94
  int Range_ClampAndFindIndex(int a, int b);       // 0xb9c758
  void Obj_RegisterHandleNotify();                 // 0xb9c1f1
  void Range_SetClampedPosition(int a, int b);     // 0xb9dc39
  int OnEventRange(Event* ev);
};

// FUNCTION: 00b9e1e6
int Timeline::OnEventRange(Event* ev)
{
  EventData* d = ev->data;
  if (d->type == 1) {
    int a = (int)d->start;
    int b = (int)d->end;
    end_114 = b;
    start_110 = a;
    Adjust_OffsetPairByRound(&a, &b);
    int idx = Range_ClampAndFindIndex(a, b);
    if (field_bc != 0) {
      if (idx >= first_c8 && idx < count_c4 + first_c8)
        return 0;
      Obj_RegisterHandleNotify();
    }
    Xui_ReplaceCachedString(hObj);
    Timer_GetTickLocked(hObj, 1, 100);
    Range_SetClampedPosition(idx, 0);
  }
  return 0;
}
