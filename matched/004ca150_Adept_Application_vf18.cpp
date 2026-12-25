// STATUS: MATCH
// DOES: [App] Sets the byte at offset 0x24 of the object to zero; virtual function 24 of Adept::Application and 1 more class.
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
