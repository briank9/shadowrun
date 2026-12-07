// STATUS: 93.2% lea-vs-add: ours adds ecx,0x90 and pushes ecx; original does lea eax,[ecx+0x90]; push eax (tried &member and char* local, same result)
void __stdcall Table_ResolveNamedEntry(int a, void* b, int c, int d);

struct Obj {
    char pad_0[0x90];
    int ForwardToSubobject90(int p1, int p2, int p3);
};

// FUNCTION: 00746440
int Obj::ForwardToSubobject90(int p1, int p2, int p3) {
    volatile int z = 0;
    Table_ResolveNamedEntry(p1, (char*)this + 0x90, p2, p3);
    return p1;
}
