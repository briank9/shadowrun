// STATUS: MATCH
// DOES: [App] Does nothing; an empty function; virtual function 47 of Adept::Application.
namespace Adept {
struct Application {
    virtual void vf2F();
};
}
// FUNCTION: 004cb690
void Adept::Application::vf2F()
{
}
