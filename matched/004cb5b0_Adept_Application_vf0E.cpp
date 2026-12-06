// STATUS: 71.4% original uses edx for the vtable slot (jmp edx), target uses eax (jmp eax); register choice not yet fixed
namespace Adept {
struct Application {
    void** vptr;
    void vf0E();
};
}

// FUNCTION: 004cb5b0
void Adept::Application::vf0E()
{
    typedef void (__thiscall *Fn)(void*);
    ((Fn)vptr[0x48 / 4])(this);
}
