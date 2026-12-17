// STATUS: MATCH (automatch: twin of 007f5640)
struct ResourceCount {
    char pad_0[0xc];
    int count;     // +0xc
};

int __cdecl Resource_LoadAndPublish(int a, ResourceCount* r);

// FUNCTION: 007f5090
int __cdecl FUN_007f5090(int a, ResourceCount* r)
{
    int v = Resource_LoadAndPublish(a, r);
    return v & ((r->count > 0) - 1);
}
