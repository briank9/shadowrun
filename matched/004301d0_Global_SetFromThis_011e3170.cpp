// STATUS: MATCH
// DOES: [Menus] Sets the global 32-bit value at 0x11e3170 to the object and returns zero; used by CGameTypeList::HandleMessage.
extern void* g_011e3170;

struct GlobalSetter {
    int SetFromThis(int a, int b);
};

// FUNCTION: 004301d0
int GlobalSetter::SetFromThis(int a, int b)
{
    g_011e3170 = this;
    return 0;
}
