// STATUS: MATCH (from scratch: thiscall member forwards (this, arg) to a 2-arg stdcall callee)
// DOES: [Menus] Puts the argument into a value record of the menu system.
// FUNCTION: 00428d00
void __stdcall Forward2_00428d00(void* self, void* arg);

struct Fwd {
    void Run(void* arg);
};

void Fwd::Run(void* arg)
{
    Forward2_00428d00(this, arg);
}
