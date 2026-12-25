// STATUS: MATCH (returns the cdecl callee's int result: keeps add esp,4 form)
// DOES: [Menus] Returns the text of a menu object.
void* __cdecl FUN_0043d640(void* p);
struct S43 {
    void* f_0;
    int __thiscall FUN_0043d810();
};

// FUNCTION: 0043d810
int __thiscall S43::FUN_0043d810()
{
    return (int)FUN_0043d640(this->f_0);
}
