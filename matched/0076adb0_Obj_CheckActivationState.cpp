// STATUS: MATCH
// DOES: [Input] Tells whether a button is in the state that triggers its action (pressed, held or released).
// NAME: JoystickActionBinding_IsTriggered
#include <math.h>
struct ActState {
  char pad_0[0x1c];
  float m_limit;    // 0x1c
  float m_min;      // 0x20
  int m_type;       // 0x24
  char pad_28[0x14];
  float m_value;    // 0x3c
  union { unsigned m_flags; struct { unsigned b0:1; unsigned b1:1; unsigned b2:1; }; }; // 0x40
  int pad_44;
  bool m_active;    // 0x48
  bool Check();
  bool Snap(int type) {
    if (m_active) return false;
    if (type != 3 || !b1) return false;
    float a = (float)fabs((double)m_value);
    if (!((double)m_limit >= (double)a)) return false;
    if (m_value < 0.0f) m_limit = 0.0f;
    return true;
  }
};

// FUNCTION: 0076adb0
bool ActState::Check() {
  int type = m_type;
  if (type == 0) {
    m_active = false;
    return false;
  }
  if (m_flags == 5 && m_value > 0.0f) {
    if (type == 1 && (double)m_min <= (double)m_value)
      return true;
    return false;
  }
  if ((m_type == 2 && (m_flags & 1)) || (type == 1 && ((unsigned char)m_flags & 4)) || Snap(type))
    return true;
  return false;
}
