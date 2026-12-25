// STATUS: MATCH
// DOES: [Network] Writes the 5-bit number at offset 0x44 into a message or reads it from one, depending on the mode.
// Thiscall (unused, p): mode = this->+4; if (mode == 2) H1(p ? p + 0x44 : 0) else H2(p ? p + 0x44 : 0).
// H1/H2 are stdcall helpers with one pointer arg.
void __stdcall H1_640240(void* p);
void __stdcall H2_640240(void* p);
struct Obj640240 { char pad_0[0x44]; };
struct S640240 {
    int pad_0;
    int mode;          // +4
    void Go(int unused, Obj640240* p);
};
// FUNCTION: 00640240 ?Go@S640240@@QAEXHPAUObj640240@@@Z
void S640240::Go(int unused, Obj640240* p)
{
    if (mode == 2)
        H1_640240(p ? (char*)p + 0x44 : 0);
    else
        H2_640240(p ? (char*)p + 0x44 : 0);
}
