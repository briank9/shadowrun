// STATUS: MATCH
// DOES: [App] Does nothing; an empty function; virtual function 42 of Adept::Application and 1 more class.
namespace Adept {
struct Application {
    virtual void vf2A();
};
}
// FUNCTION: 004cb660
void Adept::Application::vf2A()
{
}
