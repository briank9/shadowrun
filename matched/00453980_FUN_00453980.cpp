// STATUS: MATCH
// NAME: CXUIDedicatedServerList::SetSortOrder
// DOES: [Menus] Chooses the column and the direction the server list is sorted by and marks it for sorting.
struct S453980 {
    char pad0[0x38];
    void* f38;
    unsigned char f3c;
    char pad1[8];
    unsigned char f45;
    void Set(void* a, unsigned char b);
};

// FUNCTION: 00453980
void S453980::Set(void* a, unsigned char b)
{
    f38 = a;
    f3c = b;
    f45 = 1;
}
