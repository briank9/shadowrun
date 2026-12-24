// STATUS: MATCH
// DOES: [Objects] Changes the name of an object and moves it to its new place in the table of names.
// NAME: NamedObjects_Rename
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern void* g_heap;
extern void __stdcall Mem_FreeOrRelease(void*, void*);
struct String {
    wchar_t* data;
    long* refs() { return (long*)data - 1; }
    String& operator=(const String& other) {
        if (data && InterlockedDecrement(refs()) == 0)
            Mem_FreeOrRelease(refs(), g_heap);
        data = other.data;
        if (data)
            InterlockedIncrement(refs());
        return *this;
    }
};
struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual String* get();
};
struct Owner {
    void remove(Target*);
    void insert(Target*);
    void replace(Target*, const String&);
};

// FUNCTION: 004b8060
void Owner::replace(Target* target, const String& value) {
    String* field = target->get();
    if (field) {
        remove(target);
        *field = value;
        insert(target);
    }
}
