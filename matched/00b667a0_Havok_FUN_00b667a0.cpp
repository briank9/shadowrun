// STATUS: MATCH
struct Havok_Elem80 {
    char d[80];
};

struct Havok_Cursor80 {
    Havok_Elem80* base;
    int idx;
    Havok_Elem80* Prev();
};

// FUNCTION: 00b667a0
Havok_Elem80* Havok_Cursor80::Prev()
{
    return base + (idx - 1);
}
