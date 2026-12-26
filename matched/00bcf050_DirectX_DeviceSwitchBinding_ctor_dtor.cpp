// STATUS: MATCH
// DOES: [Core] Constructor of a button binding; adds it to the list of the input object.
// NAME: DirectX_DeviceSwitchBinding_ctor
struct DeviceBinding {
  DeviceBinding(const char* name);
  virtual ~DeviceBinding();
  char* m_name;                                        // +0x04
};
struct BindingList {
  void AppendNodeAtEnd(void* node);
};
extern BindingList* g_bindingList;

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

// FUNCTION: 00bcf050
DeviceSwitchBinding::DeviceSwitchBinding(const char* name, int a, int b, float c, float d, float e)
  : DeviceValueBinding(name, a, b, c, d, e)
{
  g_bindingList->AppendNodeAtEnd(this);
  m_1c = 0.0f;
  m_20 = 0.0f;
  m_28 = false;
}
