// STATUS: MATCH
// DOES: [Files] Loads a resource at once and returns it, or null when its count at offset 0xc is zero or less.
struct ResourceCount {
    char pad_0[0xc];
    int count;     // +0xc
};

int __cdecl Resource_LoadAndPublish(int a, ResourceCount* r);

// FUNCTION: 007f5640
int __cdecl Resource_LoadMaskedCount(int a, ResourceCount* r)
{
    int v = Resource_LoadAndPublish(a, r);
    return v & ((r->count > 0) - 1);
}
