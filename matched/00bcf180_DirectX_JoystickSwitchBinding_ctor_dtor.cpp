// STATUS: MATCH
// DOES: [Core] Constructor of a button binding with the amounts by which the value must fall and rise.
// NAME: DirectX_JoystickSwitchBinding_ctor
struct DeviceBinding {
  DeviceBinding(const char* name);
  virtual ~DeviceBinding();
  char* m_name;                                        // +0x04
};

struct DeviceValueBinding : DeviceBinding {
  int m_08;
  int m_0c;
  float m_10;
  float m_14;
  float m_18;
  DeviceValueBinding(const char* name, int a, int b, float c, float d, float e)
    : DeviceBinding(name), m_08(a), m_0c(b), m_10(c), m_14(d), m_18(e) {}
};

struct DeviceSwitchBinding : DeviceValueBinding {
  float m_1c;
  float m_20;
  int m_24;
  bool m_28;
  DeviceSwitchBinding(const char* name, int a, int b, float c, float d, float e);
  virtual ~DeviceSwitchBinding();
};

struct IfaceJ
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual float s6(int a, int b, float c, float d);
};
extern IfaceJ* g_ifaceJ;

struct JoystickSwitchBinding : DeviceSwitchBinding {
  float m_2c;
  float m_30;
  float m_34;
  float m_38;
  JoystickSwitchBinding(const char* name, int a, int b, float c, float d, float e, float f, float g);
  virtual ~JoystickSwitchBinding();
  float Value() { return g_ifaceJ->s6(m_08, m_0c, m_10, m_14) * m_18; }
};

// FUNCTION: 00bcf180
JoystickSwitchBinding::JoystickSwitchBinding(const char* name, int a, int b, float c, float d, float e, float f, float g)
  : DeviceSwitchBinding(name, a, b, c, d, e), m_2c(f), m_30(g)
{
  m_38 = 0.0f;
  m_34 = Value();
  m_24 = 0;
}
