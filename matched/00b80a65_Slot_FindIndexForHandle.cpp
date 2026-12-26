// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the player whose focus is on a menu element: 0xff for the common one, 0 to 3, or 0xfe for nobody.
// NAME: XuiElement_GetFocusPlayer
struct Object;
extern Object* g_default;
Object* __stdcall fromHandle(unsigned handle);
Object* __stdcall getSlot(unsigned char index);

// FUNCTION: 00b80a65
unsigned char __stdcall Slot_FindIndexForHandle(unsigned handle) {
    Object* obj;
    obj = g_default;
    if (g_default && obj == fromHandle(handle))
        return 0xff;
    for (unsigned char i = 0; i < 4; ++i) {
        obj = getSlot(i);
        if (obj && obj == fromHandle(handle))
            return i;
    }
    return 0xfe;
}
