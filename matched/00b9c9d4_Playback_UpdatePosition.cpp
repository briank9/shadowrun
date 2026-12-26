// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Places the text cursor of an edit field, scrolls to it if asked to, hides it when it is out of sight and updates the scroll arrows.
// NAME: XuiMultilineEdit_UpdateCaret
typedef void* HXUIOBJ;
struct D3DXVECTOR3 { float x, y, z; };
long __stdcall XuiElementSetPosition(HXUIOBJ h, const D3DXVECTOR3* pos);   // 0xb81239

struct Scroller {
  int pad_0[0x28 / 4];
  unsigned char m_flags;          // +0x28
  char pad_29[3];
  HXUIOBJ m_hObj;                 // +0x2c
  int pad_30[(0x84 - 0x30) / 4];
  int m_cur;                      // +0x84
  int pad_88[(0x98 - 0x88) / 4];
  void* m_arr;                    // +0x98
  int pad_9c[(0xac - 0x9c) / 4];
  int m_count;                    // +0xac

  int GetRange(void* arr, int* a, int* b);   // 0xb9c64e
  int FindUpper(void* arr, int x);           // 0xb9b416
  void Clamp(int i);                         // 0xb9b57e
  void Grow(void* arr);                      // 0xb9c978
  void SetShown(int b);                      // 0xb9b623
  void UpdateChildren();                     // 0xb9c7ee
  void UpdatePosition(int bForce);
};

// FUNCTION: 00b9c9d4
void Scroller::UpdatePosition(int bForce)
{
  if (!m_hObj)
    return;
  int* p = &m_cur;
  if (*p >= m_count)
    *p = m_count - 1;
  if (*p < 0)
    *p = 0;
  int a, b;
  int bShow = GetRange(m_arr, &a, &b);
  if (!bShow && bForce) {
    if (m_flags & 2)
      Clamp(FindUpper(m_arr, 0));
    else
      Grow(m_arr);
    bShow = GetRange(m_arr, &a, &b);
  }
  if (!bShow) {
    SetShown(0);
  } else {
    SetShown(1);
    D3DXVECTOR3 v;
    v.x = (float)a;
    v.y = (float)b;
    v.z = 0.0f;
    XuiElementSetPosition(m_hObj, &v);
  }
  UpdateChildren();
}
