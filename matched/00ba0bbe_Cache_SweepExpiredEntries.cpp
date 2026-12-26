// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Throws out the packages whose time in the cache is over.
// NAME: XuiPackageCache_Sweep
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Entry {
    int pad[2];
    unsigned expiry;
    Entry* next;
    void cleanup();
};
extern void __stdcall freeObject(void*);
struct Cache {
    Entry* buckets[32];
    void sweep();
};

// FUNCTION: 00ba0bbe
void Cache::sweep()
{
    unsigned now = GetTickCount();
    for (int i = 0; i < 32; ++i) {
        Entry* node = buckets[i];
        buckets[i] = 0;
        Entry* prev = 0;
        while (node) {
            Entry* next = node->next;
            if (node->expiry && node->expiry < now) {
                if (prev)
                    prev->next = next;
                else
                    buckets[i] = next;
                node->cleanup();
                freeObject(node);
            } else {
                prev = node;
                if (!buckets[i])
                    buckets[i] = node;
            }
            node = next;
        }
    }
}
