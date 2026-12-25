// STATUS: MATCH
// NAME: CSRResourceReader::AddRef
// DOES: [Menus] Counts up the users of an open menu resource.
struct CSRResourceReader { char pad_0[8]; int refs; };

// FUNCTION: 0x0045c750
void __stdcall CSRResourceReader_vf00(CSRResourceReader* p) {
    p->refs = p->refs + 1;
}
