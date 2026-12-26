// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009ab210
// STATUS: MATCH
// DOES: [Audio] Calls Wwise_Obj_ResetOwnedBuffer (009a9f70) on the part at +0xac of the object with the same arguments; used by Msg_ParseCommand.

struct Sub {
    void Call(__int64 a, int b, int c);
};

struct Obj {
    unsigned char pad[0xac];
    Sub sub;
    void Wrap(__int64 a, int b, int c) {
        sub.Call(a, b, c);
    }
};

void (Obj::*g_keep)(__int64, int, int) = &Obj::Wrap;
