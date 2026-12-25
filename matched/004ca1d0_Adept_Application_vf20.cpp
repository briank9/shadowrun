// STATUS: MATCH
// DOES: [App] Does nothing; an empty function; virtual function 32 of Adept::Application.
namespace Adept {
struct Application {
    virtual void vf20();
};
}
// FUNCTION: 004ca1d0
void Adept::Application::vf20()
{
}
