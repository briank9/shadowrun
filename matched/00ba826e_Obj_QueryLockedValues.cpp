// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out the line height of a font.
// NAME: XuiGetFontHeight
#include <windows.h>

extern CRITICAL_SECTION g_lock;
extern unsigned __stdcall GetTimestamp();
struct Object {
    int reserved[4];
    unsigned timestamp;
    int Query();
};

// FUNCTION: 00ba826e
int __stdcall Obj_QueryLockedValues(Object* object, int* output) {
    if (!output)
        return 0x80070057;
    if (!object)
        return 0x80070057;
    EnterCriticalSection(&g_lock);
    *output = object->Query();
    object->timestamp = GetTimestamp();
    LeaveCriticalSection(&g_lock);
    return 0;
}
