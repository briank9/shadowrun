// STATUS: MATCH
// FLAGS: /O2 /GS- /Gy
// DOES: [Physics] Creates an empty hkMouseSpringAction on the stack and returns its vtable, for the class table.
// NAME: hkMouseSpringAction_GetVtable
struct __declspec(align(16)) hkUnaryAction {
    void* vftable;
    unsigned char m_pad[0x4c];
    hkUnaryAction(int a, int b);
};
extern char g_vftable[];
// FUNCTION: 00b56be0
void* hkMouseSpringAction_GetVtable() {
    hkUnaryAction tmp(0, 0);
    return g_vftable;
}
