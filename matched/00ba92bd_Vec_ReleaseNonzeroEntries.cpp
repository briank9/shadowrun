// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00ba92bd
struct Entry { unsigned short key; char pad_2[10]; };
struct HashTable { void FindOrInsertWord(unsigned short w); };
struct Vec {
    Entry* data;
    int count;
    void ReleaseNonzeroEntries(HashTable* h);
};
void Vec::ReleaseNonzeroEntries(HashTable* h) {
    if (h != 0) {
        int i = 0;
        if (count > 0) {
            int off = 0;
            do {
                unsigned short w = *(unsigned short*)((char*)data + off);
                if (w != 0) {
                    h->FindOrInsertWord(w);
                }
                i = i + 1;
                off = off + 12;
            } while (i < count);
        }
    }
}
