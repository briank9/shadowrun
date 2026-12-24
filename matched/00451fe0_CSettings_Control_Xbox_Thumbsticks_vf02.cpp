// STATUS: MATCH
// DOES: [Menus] Sets up the settings screen for the controller sticks.
// NAME: CSettings_Control_Xbox_Thumbsticks::OnInit
// CSettings_Control_Xbox_Thumbsticks::vf02 (00451fe0)
struct SceneMgr {
  void f_423690(void* s, int a, int b);
};
extern SceneMgr* g_011b63d8;
extern void* g_011e7a10;
extern "C" void __stdcall f_b816c7(void* scene, const wchar_t* name, int* out);
struct CXUIBaseScene {
  void* vtbl;
  void* m_xuiScene;
  void f_427b20(const wchar_t* name, int* out);
  void f_4281e0(int a, int b);
};
struct CSettings_Control_Xbox_Thumbsticks : public CXUIBaseScene {
  char pad0[0x1e];
  unsigned char m_26;
  char pad1[0x21];
  int m_48;
  char pad2[0x8];
  int m_54;
  char pad3[0x114];
  int m_16c;
  int m_170;
  void vf02(int a, int b) {
    g_011e7a10 = this;
    g_011b63d8->f_423690(this, 1, 0);
    f_427b20(L"Spinner_Thumbsticks", &m_54);
    f_b816c7(m_xuiScene, L"default", &m_16c);
    f_b816c7(m_xuiScene, L"southpaw", &m_170);
    m_48 = m_54;
    m_26 = 1;
    f_4281e0(a, b);
  }
};
// FUNCTION: 00451fe0 ?vf02@CSettings_Control_Xbox_Thumbsticks@@QAEXHH@Z
void fn(CSettings_Control_Xbox_Thumbsticks* o, int a, int b) { o->vf02(a, b); }
