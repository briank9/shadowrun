// STATUS: 18.4% loop shape is right but the compiler keeps the count in esi and the index in eax; the original loads count into eax, keeps index in esi, and makes a real call (push esi; call; pop; ret 4) where ours tail-jumps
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
