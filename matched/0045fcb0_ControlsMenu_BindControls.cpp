// STATUS: MATCH
struct Base { void f427b20(const wchar_t* n, int* p); };

struct ControlsMenu : Base {
  int pad_0[0x168 / 4];
  int m_h[13];   // +0x168
  void BindControls();
};

// FUNCTION: 0045fcb0
void ControlsMenu::BindControls()
{
  f427b20(L"Control0", &m_h[0]);
  f427b20(L"Control1", &m_h[1]);
  f427b20(L"Control2", &m_h[2]);
  f427b20(L"Control3", &m_h[3]);
  f427b20(L"Control4", &m_h[4]);
  f427b20(L"Control5", &m_h[5]);
  f427b20(L"Control6", &m_h[6]);
  f427b20(L"Control7", &m_h[7]);
  f427b20(L"Control8", &m_h[8]);
  f427b20(L"Control9", &m_h[9]);
  f427b20(L"Control10", &m_h[10]);
  f427b20(L"Control11", &m_h[11]);
  f427b20(L"Control12", &m_h[12]);
}
