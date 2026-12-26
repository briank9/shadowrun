// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates a drawing context for the menus and, when the drawing is started, its shaders.
// NAME: XuiRenderCreateDC
extern void* g_context;
struct Object {
    char data[0x130];
    Object();
    ~Object();
    long init(void*);
    static void* __stdcall operator new(unsigned) throw();
    static void __stdcall operator delete(void*) throw();
};

// FUNCTION: 00ba5e5a
long __stdcall Factory_AllocAndInit130(Object** out)
{
    if (!out)
        return 0x80070057;
    *out = 0;
    Object* obj = new Object;
    if (!obj)
        return 0x8007000e;
    if (g_context) {
        long hr = obj->init(g_context);
        if (hr < 0) {
            delete obj;
            return hr;
        }
    }
    *out = obj;
    return 0;
}
