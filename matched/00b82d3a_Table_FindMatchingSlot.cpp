// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the focused element of any player that is a menu element or lies below it, or 0.
// NAME: XuiElement_FindFocusInside
extern unsigned g_currentSlot;
unsigned __stdcall getHandle(unsigned);
int __stdcall contains(unsigned, unsigned);
unsigned __stdcall getSlot(unsigned char);

// FUNCTION: 00b82d3a
unsigned __stdcall Table_FindMatchingSlot(unsigned key) {
    unsigned slot = g_currentSlot;
    if (g_currentSlot && (slot == getHandle(key) || contains(key, slot)))
        return slot;
    for (unsigned char i = 0; i < 4; ++i) {
        slot = getSlot(i);
        if (slot && (slot == getHandle(key) || contains(key, slot)))
            return slot;
    }
    return 0;
}
