// STATUS: MATCH
// DOES: [Menus] Order of two match types: the higher rank first, then the name, then the second text.
#include <string.h>
#pragma intrinsic(wcscmp)
struct ObfField { const wchar_t* Decode(); };
struct UserInfo { char pad_0[0x24]; ObfField name; char pad_28[0x44 - 0x28]; int rank; };
struct User { char pad_0[0x18]; UserInfo* info; const wchar_t* id; };
inline int Cmp(ObfField* x, ObfField* y) { return wcscmp(x->Decode(), y->Decode()); }
// FUNCTION: 00743cb0
bool Str_CompareUserNames(User* a, User* b)
{
    if (a->info->rank == b->info->rank) {
        int r = Cmp(&a->info->name, &b->info->name);
        if (r == 0) r = wcscmp(a->id, b->id);
        return r < 0;
    }
    return a->info->rank > b->info->rank;
}
