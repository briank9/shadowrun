// STATUS: MATCH (x = x ? x : x on m_xui loads it at the join before the pushes)
// DOES: [HUD] Plays the animation of the smartlink display for a new zoom level.
// NAME: CSRSmartlinkHUD::SetZoomLevel
void __stdcall Xui_Propagate(int a, int b, int c, int d, int e, int f);
struct Obj {
  int pad_0;
  int m_xui;          // +4
  char pad_8[0x4c];
  int m_state;        // +0x54
  int m_index;        // +0x58
  char pad_5c[0x0c];
  int m_68, m_6c, m_70;
  void SetActiveIndex(int idx);
};

// FUNCTION: 0044f860
void Obj::SetActiveIndex(int idx) {
  if (m_state != 2) return;
  if (m_index == idx) return;
  int a, b;
  if (idx == 0) {
    a = m_6c; b = m_70;
  } else {
    if (idx <= m_index) goto done;
    a = m_68; b = m_6c;
  }
  int x = m_xui; x = x ? x : x;
  Xui_Propagate(x, a, a, b, 0, 0);
done:
  m_index = idx;
}
