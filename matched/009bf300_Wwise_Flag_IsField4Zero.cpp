// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bf300
// STATUS: MATCH
// DOES: [Audio] Returns whether the value at +0x04 of the object is zero; used by Wwise_Playback_UpdateStateAndClamp.

struct Obj {
    unsigned char pad[4];
    int field;
    bool IsZero() {
        return field == 0;
    }
};

bool (Obj::*g_keep)() = &Obj::IsZero;
