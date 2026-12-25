// STATUS: MATCH
// DOES: [Menus] Sets the global 32-bit value at 0x11e482c to the object and returns zero; used by CMapListPref::HandleMessage.
extern void* g_011e482c;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 00438380
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e482c = this;
    return 0;
}
