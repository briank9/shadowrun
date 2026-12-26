// STATUS: MATCH
// DOES: [Core] Constructor of a binding of two inputs as one axis.
// NAME: DirectX_DeviceAxisBinding_ctor
namespace DirectX {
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

struct DeviceAxisBinding : DeviceValueBinding {
  int m_1c;
  DeviceAxisBinding(const char* name, int a, int b, float c, float d, float e, int f);
  virtual ~DeviceAxisBinding();
};

// FUNCTION: 00bcf330
DeviceAxisBinding::DeviceAxisBinding(const char* name, int a, int b, float c, float d, float e, int f)
  : DeviceValueBinding(name, a, b, c, d, e), m_1c(f) {}
}
