// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Message function of a scroll arrow: mouse, timer, end of the visual and change of state.
// NAME: XuiScrollEnd_OnMessage
typedef void* HXUIOBJ;
int __stdcall Query_StringPropThenVisitAncestors(HXUIOBJ h, int v);   // 0xb8a2de

struct XUIMessage {
  unsigned cbSize;
  unsigned dwMessage;
  int bHandled;
  unsigned dwFlags;
  void* pvData;
};
struct ScrollData { int a, b, c, d; };

struct ScrollCtl {
  HXUIOBJ m_hObj;
  int pad_4;
  int m_state;
  void PlayScrollAnimation(void* p, int state);   // 0xb8c381
  int OnConsume(XUIMessage* m);                   // 0xba1ca4
  int OnTimedFade(XUIMessage* m);                 // 0xba2151
  int OnResetPlayback(XUIMessage* m);             // 0xba21aa
  int OnSetValue(XUIMessage* m);                  // 0xba1ce5
  int OnClearField(XUIMessage* m);                // 0xba1cd3
  int DispatchMessage(XUIMessage* m);
};

// FUNCTION: 00b8c41c
int ScrollCtl::DispatchMessage(XUIMessage* m) {
  switch (m->dwMessage) {
  case 0x31:
    return OnConsume(m);
  case 0x30:
    return OnTimedFade(m);
  case 0x27:
    return OnResetPlayback(m);
  case 0xf:
    if (m_state == 2)
      Query_StringPropThenVisitAncestors(m_hObj, 5);
    break;
  case 0x802:
    return OnSetValue(m);
  case 0x7e7: {
    m->bHandled = 1;
    int v = *(int*)m->pvData;
    if (v == 2 || m_state != v) {
      ScrollData s = {0};
      m_state = v;
      PlayScrollAnimation(&s, v);
    }
    break;
  }
  case 0x7d6:
    m->bHandled = 1;
    PlayScrollAnimation(m->pvData, m_state);
    break;
  case 0x35:
    return OnClearField(m);
  case 0x32:
    return OnTimedFade(m);
  }
  return 0;
}
