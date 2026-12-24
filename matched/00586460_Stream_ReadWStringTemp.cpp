// STATUS: MATCH
// DOES: [Files] Reads the text of a script value from a file.
// NAME: gaia::ScriptValue::Load
// Stream_ReadWStringTemp: reads a refcounted wide string from the stream into a temp, assigns it to obj, returns the stream.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct RcStr {
    wchar_t* p;
    long* Rc() const { return (long*)p - 1; }
    RcStr() : p(0) {}
    ~RcStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Mem_FreeOrRelease(Rc(), g_heap);
        }
    }
};
struct Stream;
void Stream_ReadWString(Stream* s, RcStr* out);
struct Obj {
    void Assign(RcStr* s);
};

// FUNCTION: 00586460
Stream* Stream_ReadWStringTemp(Stream* s, Obj* o)
{
    RcStr tmp;
    Stream_ReadWString(s, &tmp);
    o->Assign(&tmp);
    return s;
}
