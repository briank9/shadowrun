// STATUS: MATCH
// DOES: [App] Sets the byte at offset 0x24 of the object to 1; virtual function 29 of Adept::Application and 1 more class.
namespace Adept {
struct Application {
    char pad_0[0x24];
    unsigned char field_24;
    void vf1D(int unused);
};
}

// FUNCTION: 004cb5d0
void Adept::Application::vf1D(int unused)
{
    field_24 = 1;
}
