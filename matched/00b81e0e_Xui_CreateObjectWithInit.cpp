// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates a text table for the menus from the contents of a .xus file; frees it again on an error.
// NAME: XuiStringTable_Create
void* __stdcall Allocate(unsigned);
void __stdcall Free(void*);
struct Obj {
    int reserved[4];
    static void* operator new(unsigned n) { return Allocate(n); }
    static void operator delete(void* p) { Free(p); }
    Obj();
    ~Obj();
    int Init(void*);
};

// FUNCTION: 00b81e0e
int __stdcall Xui_CreateObjectWithInit(void* data, Obj** out)
{
    if (!data || !out)
        return 0x80070057;
    *out = 0;
    Obj* p = new Obj;
    if (!p)
        return 0x8007000e;
    int result = p->Init(data);
    if (result < 0)
        delete p;
    else
        *out = p;
    return result;
}
