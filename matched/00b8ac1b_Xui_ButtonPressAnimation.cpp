// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Plays the part of the visual that fits a button: "Press", "PressDisable" and similar while it is pressed, else the usual state.
// NAME: XuiButton_UpdateVisual
typedef void* HXUIOBJ;
struct ButtonState { int byHandle; int value; };

int __stdcall XuiGetChild(HXUIOBJ h, int* out);                                        // 0xb82e9b
int __stdcall XuiFindSlot(HXUIOBJ h);                                                   // 0xb82cd5
int __stdcall XuiIsEnabled(HXUIOBJ h);                                                  // 0xb89365
int __stdcall XuiPlayAnim(HXUIOBJ h, const wchar_t* start, const wchar_t* end, int a, int b); // 0xb82fc7
int __stdcall XuiSubmitEvent(HXUIOBJ h, int v);                                         // 0xb80be9
int __stdcall XuiSetByHandle(HXUIOBJ h, ButtonState* s);                                // 0xb8a76f

// FUNCTION: 00b8ac1b
void __stdcall Xui_ButtonPressAnimation(HXUIOBJ h, ButtonState* s, int press) {
  int child = 0;
  XuiGetChild(h, &child);
  if (child == 0)
    return;
  int v;
  if (s->byHandle != 0)
    v = s->value;
  else
    v = XuiFindSlot(h);
  if (press != 0) {
    if (!XuiIsEnabled(h))
      XuiPlayAnim(h, L"PressDisable", L"EndPressDisable", 0, 0);
    else if (v != 0)
      XuiPlayAnim(h, L"Press", L"EndPress", 0, 0);
    else
      XuiPlayAnim(h, L"NormalPress", L"EndNormalPress", 0, 0);
  } else {
    if (s->byHandle != 0)
      XuiSubmitEvent(h, s->value);
    else
      XuiSetByHandle(h, s);
  }
}
