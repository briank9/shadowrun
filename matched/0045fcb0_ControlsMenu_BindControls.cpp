// STATUS: MATCH
// DOES: [Menus] Finds the tabs, buttons, choices and sliders of the PC controls screen.
// NAME: CSettings_Control_PC::BindControls
struct Base { void f427b20(const wchar_t* n, int* p); };

struct ControlsMenu : Base {
  int pad_0[0x168 / 4];
  int m_h[13];   // +0x168
  void BindControls();
};

// FUNCTION: 0045fcb0
void ControlsMenu::BindControls()
{
  f427b20(L"btn_Controls_Movement", &m_h[0]);
  f427b20(L"btn_Controls_Camera", &m_h[1]);
  f427b20(L"btn_Controls_Actions", &m_h[2]);
  f427b20(L"btn_Controls_HUD", &m_h[3]);
  f427b20(L"XboxRestoreButton", &m_h[4]);
  f427b20(L"XboxDoneButton", &m_h[5]);
  f427b20(L"Spinner_Thumbsticks", &m_h[6]);
  f427b20(L"Spinner_Thumbsticks4", &m_h[7]);
  f427b20(L"Spinner_Thumbsticks1", &m_h[8]);
  f427b20(L"Spinner_Thumbsticks2", &m_h[9]);
  f427b20(L"Slider_SensitivityV", &m_h[10]);
  f427b20(L"Slider_SensitivityV1", &m_h[11]);
  f427b20(L"Spinner_Thumbsticks3", &m_h[12]);
}
