// STATUS: MATCH
// NAME: Adept::Mission::StartCinema_0051c4a0
// DOES: [Game logic] Starts a cinema scene of the mission by its name; without a name, starts the one at offset 0xc.
typedef void (__thiscall *SlotFn)(void*);

bool __fastcall Str_IsBlankWide_(const void* s);

struct Mission {
    char pad_0[0xc];
    void* Lookup(const void* name);
    void* Child();
    void vf16(const void* name);
};

// FUNCTION: 0051c4a0
void Mission::vf16(const void* name) {
    if (Str_IsBlankWide_(name) != 0) {
        void* p = ((Mission*)((char*)this + 0xc))->Child();
        unsigned* vt = *(unsigned**)p;
        ((SlotFn)vt[22])(p);
        return;
    }
    void* p = Lookup(name);
    unsigned* vt = *(unsigned**)p;
    ((SlotFn)vt[22])(p);
}
