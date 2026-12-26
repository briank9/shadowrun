// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Tells whether a menu element or anything below it has the focus of any player.
// NAME: XuiElementTreeHasFocus
extern int g_current;
int __stdcall ReadSlot(unsigned char);
int __stdcall GetHandle(void*);
int __stdcall Contains(void*, int);

__forceinline int Match(void* p, int h) { return h && (h == GetHandle(p) || Contains(p, h)); }

// FUNCTION: 00b82cd5
int __stdcall Handle_FindSlotForValue(void* target)
{
    if (Match(target, g_current)) return 1;
    for (unsigned char i = 0; i < 4; ++i) {
        int h = ReadSlot(i);
        if (Match(target, h))
            return 1;
    }
    return 0;
}
