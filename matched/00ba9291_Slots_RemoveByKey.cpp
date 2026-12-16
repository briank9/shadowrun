// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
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
