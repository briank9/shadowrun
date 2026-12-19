// STATUS: 16.3% SEH frame / GS cookie diff
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Resource {
    char data[0x38];
    Resource(const void* name, int a, int b);
    ~Resource();
};
extern "C" int __cdecl create_obj(Resource* r, void* p2, void* p3);
// FUNCTION: 006abfd0
int __cdecl IO_OpenResourceAndRead(const void* name, void* p2, void* p3) {
    Resource r(name, 1, 1);
    return create_obj(&r, p2, p3);
}
