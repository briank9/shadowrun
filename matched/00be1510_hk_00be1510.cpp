// STATUS: MATCH
// DOES: [Containers] Returns the address of +0x20 of the list entry chosen by the second argument (144 bytes each, list given by the first argument); used by hkPoweredChainData::buildJacobian.
// NAME: List_GetEntryField_00be1510
// FUNCTION: 00be1510
struct Elem {
    char data[144];
};
struct Container {
    char pad[0x20];
    Elem elems[1];
};
Elem* __cdecl getElem(Container* c, int i) {
    return &c->elems[i];
}
