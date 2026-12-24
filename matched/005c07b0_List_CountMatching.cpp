// STATUS: MATCH
// DOES: [AI] Counts the opponents of the AI that are active at the moment.
// NAME: gaia::MoverAI::CountActiveThreats
struct ListItem {
    void** vtbl;
};

typedef char (__thiscall *ListPredFn)(void*);

struct ListHolder {
    char pad_0[0x22c];
    ListItem** begin_22c;
    ListItem** end_230;
    int CountMatching();
};

// FUNCTION: 005c07b0
int ListHolder::CountMatching() {
    ListItem** p = begin_22c;
    int n = 0;
    if (p != end_230) {
        do {
            char c = ((ListPredFn)((*p)->vtbl[9]))(*p);
            if (c != 0) {
                n = n + 1;
            }
            p = p + 1;
        } while (p != end_230);
    }
    return n;
}
