// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Scrolls an edit field with several lines to a line, at once or smoothly.
// NAME: XuiEdit_ScrollToLine
struct Timeline {
  char pad_0[0x5c];
  void* m_scene;            // 0x5c
  char pad_60[0x7c - 0x60];
  unsigned m_numFrames;     // 0x7c
  char pad_80[0x88 - 0x80];
  unsigned m_frameTime;     // 0x88
  char pad_8c[0x94 - 0x8c];
  unsigned m_flags;         // 0x94
  char pad_98[0x9c - 0x98];
  float m_cur;              // 0x9c
  float m_target;           // 0xa0
  char pad_a4[0xa8 - 0xa4];
  float m_step;             // 0xa8
  float m_speed;            // 0xac
  void StartTimer();        // 0xb8d0dd
  long Update();            // 0xb911f3
  long SeekToFrame(unsigned frame, int animate);
};

// FUNCTION: 00b946d9
long Timeline::SeekToFrame(unsigned frame, int animate) {
  if (!m_scene || !(m_flags & 1) || !(m_flags & 2))
    return 0x8000ffff;
  if (frame >= m_numFrames)
    return 0x80070057;
  float t = (float)(m_frameTime * frame);
  m_target = t;
  if (animate) {
    if (t < m_cur)
      m_step = (float)m_frameTime * -m_speed;
    else
      m_step = (float)m_frameTime * m_speed;
    StartTimer();
  } else {
    m_cur = t;
  }
  return Update();
}
