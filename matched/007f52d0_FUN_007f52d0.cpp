// STATUS: MATCH (automatch: twin of 007f5640)
// DOES: [Data] Loads an object from a stream and returns the result only when the version (offset 0xc) is zero or less, otherwise 0.
struct ResourceCount {
    char pad_0[0xc];
    int count;     // +0xc
};

int __cdecl Resource_LoadAndPublish(int a, ResourceCount* r);

// FUNCTION: 007f52d0
int __cdecl FUN_007f52d0(int a, ResourceCount* r)
{
    int v = Resource_LoadAndPublish(a, r);
    return v & ((r->count > 0) - 1);
}
