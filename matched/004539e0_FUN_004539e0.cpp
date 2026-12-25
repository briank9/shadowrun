// STATUS: MATCH (automatch: template getter)
// NAME: CXUIDedicatedServerList::GetSortDirection
// DOES: [Menus] Returns the direction the server list is sorted in.
struct S {
    char pad_0[0x3c];
    char f_3c;
    char FUN_004539e0();
};

// FUNCTION: 004539e0
char S::FUN_004539e0()
{
    return f_3c;
}
