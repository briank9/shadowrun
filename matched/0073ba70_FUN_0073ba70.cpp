// STATUS: MATCH
// DOES: [Text] Stores a counted text at offset 0x5c.
// thiscall: loads *src and tail-jumps into this->name(+0x5c).operator=(const wchar_t*) (0x467860), returning its result.
struct WStr73 {
    wchar_t* s;
    WStr73& operator=(const wchar_t* v);               // 0x467860 (out of line)
};
struct Obj73 {
    int pad0[0x17];
    WStr73 name;                                       // +0x5c
    WStr73& Assign(const wchar_t* const* src);
};
// FUNCTION: 0073ba70
WStr73& Obj73::Assign(const wchar_t* const* src) { return name = *src; }
