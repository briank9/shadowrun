// STATUS: MATCH
// DOES: [Menus] Sets the global 32-bit value at 0x11e4830 to the object and returns zero; used by CGameTypeListPref::HandleMessage.
extern void* g_011e4830;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 00438390
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e4830 = this;
    return 0;
}
