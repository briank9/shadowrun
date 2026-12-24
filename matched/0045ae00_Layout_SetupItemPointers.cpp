// STATUS: MATCH
// DOES: [Menus] Sorts the server list by the chosen column and puts up to two gold servers first.
// NAME: CXUIDedicatedServerList::Sort
struct Item { char pad[0x144]; unsigned char flags; char pad2[3]; };
typedef bool (*Pred)(Item*, Item*);

void Algo_SortRange(Item** first, Item** last, int a, int b, Pred p);

bool PredA0(Item*, Item*); bool PredA1(Item*, Item*); bool PredA2(Item*, Item*);
bool PredA3(Item*, Item*); bool PredA4(Item*, Item*); bool PredA5(Item*, Item*);
bool PredB0(Item*, Item*); bool PredB1(Item*, Item*); bool PredB2(Item*, Item*);
bool PredB3(Item*, Item*); bool PredB4(Item*, Item*); bool PredB5(Item*, Item*);

inline void Sort(Item** first, Item** last, Pred p)
{
    if (first != last) Algo_SortRange(first, last, 0, 0, p);
}

struct Layout {
    int pad0[2];
    int count;      // +8
    int pad_c;
    Item* items;    // +0x10
    int pad14;
    int n;          // +0x18
    int pad1c;
    Item** ptrs;    // +0x20
    int pad24[5];
    int mode;       // +0x38
    bool alt;       // +0x3c

    void SetupItemPointers();
};

// FUNCTION: 0045ae00
void Layout::SetupItemPointers()
{
    if (count <= 1) return;
    for (int i = 0; i < count; i++)
        ptrs[i] = &items[i];
    Item** first = ptrs;
    Item** last = ptrs + n;
    if (alt) {
        switch (mode) {
        case 0: Sort(first, last, PredA0); break;
        case 1: Sort(first, last, PredA1); break;
        case 2: Sort(first, last, PredA2); break;
        case 3: Sort(first, last, PredA3); break;
        case 5: Sort(first, last, PredA5); break;
        case 4: Sort(first, last, PredA4); break;
        default: Sort(first, last, PredA0); break;
        }
    } else {
        switch (mode) {
        case 1: Sort(first, last, PredB1); break;
        case 2: Sort(first, last, PredB2); break;
        case 3: Sort(first, last, PredB3); break;
        case 5: Sort(first, last, PredB5); break;
        case 4: Sort(first, last, PredB4); break;
        case 0: Sort(first, last, PredB0); break;
        default: Sort(first, last, PredB0); break;
        }
    }
    int found = 0;
    Item* sel[2];
    int i;
    for (i = 0; i < n; i++) {
        if (found >= 2) break;
        Item* it = ptrs[i];
        if (it->flags & 0x20)
            sel[found++] = it;
    }
    if (found < n) {
        int j = found - 1;
        int d = i - 1;
        for (int k = i - 1; k >= 0; k--) {
            if (j >= 0 && ptrs[k] == sel[j])
                j--;
            else
                ptrs[d--] = ptrs[k];
        }
        for (int m = 0; m < found; m++)
            ptrs[m] = sel[m];
    }
}
