// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [Font] Removes the special character with the given code.
// NAME: XuiCustomGlyphs_Remove
struct Slots {
    short* entries;
    int count;

    void ClearAtIndex(int index);
    void RemoveByKey(short key);
};

// FUNCTION: 00ba9291
void Slots::RemoveByKey(short key) {
    int i = 0;
    if (0 < count) {
        short* p = entries;
        int n = count;
        do {
            if (*p == key) {
                ClearAtIndex(i);
                return;
            }
            i++;
            p += 6;
        } while (i < n);
    }
}
