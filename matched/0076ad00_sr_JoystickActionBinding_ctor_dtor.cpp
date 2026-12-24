// STATUS: MATCH
// DOES: [Input] Creates the link between a controller button and an action.
// NAME: sr::JoystickActionBinding::JoystickActionBinding
namespace DirectX {
struct JoystickSwitchBinding {
  virtual void update();
  char pad[0x38];
  JoystickSwitchBinding(const char *, int, int, float, float, float, float, float);
};
}
extern const char g_bindingName[];
namespace sr {
struct JoystickActionBinding : DirectX::JoystickSwitchBinding {
  float threshold;
  unsigned action, mode;
  bool active;
  virtual void update();
  JoystickActionBinding(int a, int b, unsigned action, float threshold, unsigned mode,
                        float x, float y, float z, float u, float v);
};

// FUNCTION: 0076ad00
JoystickActionBinding::JoystickActionBinding(int a, int b, unsigned act, float t, unsigned m,
                                             float x, float y, float z, float u, float v)
  : JoystickSwitchBinding(g_bindingName, a, b, x, y, z, u, v) {
  action = act;
  mode = m;
  threshold = t;
  active = false;
}
}
