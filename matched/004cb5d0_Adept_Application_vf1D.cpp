// STATUS: MATCH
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
