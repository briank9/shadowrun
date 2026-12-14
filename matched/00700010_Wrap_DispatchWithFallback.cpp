// STATUS: MATCH
struct Resource;
struct Reference {
    int handle;
    Resource* Get();
};
struct Defaults { Resource* Get(); };
struct Context {
    char reserved[0x28];
    Defaults defaults;
};
extern Context* g_context;
struct Target { void Dispatch(Resource*, int); };
struct Wrapper {
    char reserved[0xd4];
    Reference* entries;
    int count;
    char padding[0x18];
    Reference fallback;
    void DispatchWithFallback(Target*, int);
};

// FUNCTION: 00700010
void Wrapper::DispatchWithFallback(Target* target, int index) {
    Resource* value = 0;
    if (index >= 0 && index < count)
        value = entries[index].Get();
    if (!value)
        value = fallback.Get();
    if (!value)
        value = g_context->defaults.Get();
    target->Dispatch(value, 9);
}
