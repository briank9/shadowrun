// STATUS: MATCH
// DOES: [Menus] Sets the global 32-bit value at 0x11e316c to the object and returns zero; used by CMapList::HandleMessage.
extern void* g_011e316c;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 0042ffd0
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e316c = this;
    return 0;
}
