// STATUS: MATCH
// DOES: [Lights] Takes a light out of the list of lights that have one of the two extra shadow slots.
// NAME: sr::srLightManager::RemoveSlotLight
struct ListObj {
    char pad_0[0x2f0];
    int count;
    int pad_2f4;
    int* items;
    void RemoveAt(int idx);
    void RemoveByValue(int v);
};

// FUNCTION: 006fe860
void ListObj::RemoveByValue(int v) {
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
