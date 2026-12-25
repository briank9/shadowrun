// STATUS: MATCH
// DOES: [Network] Finds the value of a search result with a given key and the type 4; returns false if there is none.
struct Entry { int key; int pad[1]; char type; char p2[11]; int val; };
struct Tbl { char pad[0x4c]; unsigned count; int pad2; Entry* ents; };
// FUNCTION: 00653480
bool __stdcall Table_FindTypedEntry(Tbl* t, int key, int* out)
{
    bool r = false;
    unsigned n = t->count;
    unsigned i = 0;
    if (i < n) {
        Entry* e = t->ents;
        do {
            if (e->key == key && e->type == 4) {
                *out = e->val;
                r = true;
                break;
            }
            i++;
            e++;
        } while (i < n);
    }
    return r;
}

