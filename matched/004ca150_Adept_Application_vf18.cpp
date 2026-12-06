// STATUS: MATCH
namespace Adept {
struct Application {
  char pad_4[0x20];
  char field_24;
  virtual void vf18();
};

// FUNCTION: 004ca150
void Application::vf18() {
  field_24 = 0;
}
}
