// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Looks up the pair of values that a game object stores for a sound object; gives -1 and 0 when there is none.
// NAME: Wwise::GameObj_GetNodeValue

struct Pair
{
    int first;
    int second;

    Pair() {}
};

struct Entry
{
    int key;
    Pair val;
};

struct Table
{
    char pad[0x84];
    Entry* begin;
    Entry* end;
};

// FUNCTION: 009a1c50
Pair __stdcall LookupPairByKey(Table* tbl, int key)
{
    if (tbl != 0)
    {
        Entry* cur = tbl->begin;
        while (cur != tbl->end)
        {
            if (cur->key == key)
                break;
            cur++;
        }
        Pair* res = (cur != tbl->end) ? &cur->val : 0;
        if (res != 0)
            return *res;
    }
    Pair out;
    out.first = -1;
    out.second = 0;
    return out;
}
