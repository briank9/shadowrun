// STATUS: MATCH
// DOES: [Core] Constructor of a binding of a mouse axis.
// NAME: DirectX_MouseAxisBinding_ctor
struct DeviceBinding {
  DeviceBinding(const char* name);
  virtual ~DeviceBinding();
  char* m_name;
};
extern const float g_one;
struct AxisData {
  int m_08; int m_0c; float m_10; float m_14; float m_18;
  AxisData(int a, int b) { m_10 = 0.0f; m_08 = a; m_0c = b; m_14 = 1.0f; m_18 = 1.0f; }
};
struct MouseAxisBinding : DeviceBinding, AxisData {
  MouseAxisBinding(const char* name, int a, int b);
  virtual ~MouseAxisBinding();
};
// FUNCTION: 00bcf250
MouseAxisBinding::MouseAxisBinding(const char* name, int a, int b)
  : DeviceBinding(name), AxisData(a, b)
{
}
