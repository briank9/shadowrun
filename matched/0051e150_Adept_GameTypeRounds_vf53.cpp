// STATUS: MATCH (default flags, x87 fldz fcompi)
// DOES: [Game modes] Goes on to the next state when the flag at offset 0x5b is set and no time is left; virtual function 83 of Adept::GameTypeRounds.
// FUNCTION: 0051e150
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Obj {
    void** vtbl;
    char pad[0x57];
    unsigned char flag5b;
    void vf53();
};
void Obj::vf53() {
    if (flag5b != 0) {
        float t = ((float (__thiscall*)(Obj*))vtbl[0x130 / 4])(this);
        if (t <= 0.0f) {
            ((void (__thiscall*)(Obj*))vtbl[0x1a0 / 4])(this);
        }
    }
}
