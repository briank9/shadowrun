// STATUS: MATCH (default flags, x87 fldz fcompi)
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
