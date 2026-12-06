// STATUS: 80.0% tail jmp through vtable slot 0x22c (eax form may differ)
namespace wrap {
struct Owned {
    void __thiscall Call22C();
};
}

// FUNCTION: 00959560
void __thiscall wrap::Owned::Call22C()
{
    void (__thiscall ***vt)() = (void (__thiscall ***)())this;
    return (*vt)[0x8b]();
}
