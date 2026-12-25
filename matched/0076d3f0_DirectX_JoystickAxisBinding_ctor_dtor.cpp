// STATUS: MATCH
// NAME: DirectX::JoystickAxisBinding::JoystickAxisBinding
// DOES: [Data] Creates an object of the class DirectX::JoystickAxisBinding: runs the constructor of the base class and sets the vtable.
struct DeviceAxisBinding {
  DeviceAxisBinding(const char* name, int a, int b, float f1, float f2, float f3, int g);
  virtual ~DeviceAxisBinding();
  char pad[0x1c];
};
struct JoystickAxisBinding : DeviceAxisBinding {
  JoystickAxisBinding(const char* name, int a, int b, float f1, float f2, float f3, int g);
  virtual ~JoystickAxisBinding();
};

// FUNCTION: 0076d3f0
JoystickAxisBinding::JoystickAxisBinding(const char* name, int a, int b, float f1, float f2, float f3, int g)
  : DeviceAxisBinding(name, a, b, f1, f2, f3, g)
{
}
