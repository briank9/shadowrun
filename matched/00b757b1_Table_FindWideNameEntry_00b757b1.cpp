// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the description of a property by name in a class and its parent classes.
// NAME: XuiClass_FindPropertyByName
// Table_FindWideNameEntry: walk a chain of tables, find the 0x34-byte entry whose name equals the key.
#include <string.h>
#pragma intrinsic(wcscmp)

struct Entry { int pad_0[4]; const wchar_t* name; int rest[8]; };
struct Table { int pad_0[6]; Entry* entries; unsigned count; Table* next; };

// FUNCTION: 00b757b1
long __stdcall Table_FindWideNameEntry(Table* t, const wchar_t* name, Entry** out)
{
    long hr;
    if (name == 0 || out == 0) { hr = 0x80070057; goto done; }
    *out = 0;
    if (t == 0) { hr = 0x80070057; goto done; }
    do {
        Entry* e = t->entries;
        if (e != 0) {
            unsigned n = t->count;
            for (unsigned i = 0; i < n; i++) {
                if (wcscmp(name, e[i].name) == 0) {
                    *out = &e[i];
                    return 0;
                }
            }
        }
        t = t->next;
    } while (t != 0);
    hr = 0x80300007;
done:
    return hr;
}
