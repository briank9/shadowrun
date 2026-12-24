// STATUS: MATCH
// DOES: [Lights] Takes one light out of the list of lights of the special class that the light manager keeps at +0x300.
// NAME: sr::srLightManager::RemoveSpecialLight
struct ArrObj {
    char pad_0[0x300];
    int count;
    int pad_304;
    int* items;
    void RemoveAt(int idx);
    void RemoveByValue(int v);
};

// FUNCTION: 00701440
void ArrObj::RemoveByValue(int v) {
    int i = 0;
    int n = count;
    if (0 < n) {
        int* p = items;
        do {
            if (*p == v) goto found;
            i = i + 1;
            p = p + 1;
        } while (i < n);
    }
    i = -1;
found:
    RemoveAt(i);
}
