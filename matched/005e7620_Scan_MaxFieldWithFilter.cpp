// STATUS: MATCH
// DOES: [AI] Returns the strongest weight of the areas that a step runs into, leaving out those where it starts.
// NAME: PositionInfos_GetStepWeight
struct Entry {
    int pad[6];
    int value;
    int tail[2];
    bool matches(int key) const;
};
struct List {
    int pad;
    Entry *first, *last;
};

// FUNCTION: 005e7620
int Scan_MaxFieldWithFilter(const List* list, int include, int exclude) {
    int best = 0;
    if (!list)
        return 0;
    Entry* end = list->last;
    for (Entry* entry = list->first; entry != end; ++entry) {
        if (entry->matches(include) && !entry->matches(exclude)) {
            int value = entry->value;
            if ((value > best && value != 0) || (best <= 0 && value < best))
                best = value;
            if (best == 100)
                break;
        }
    }
    return best;
}
