// STATUS: MATCH
// DOES: [Data] Makes a script value stand for a given text.
// NAME: gaia::ScriptValue::SetText
extern void* g_heap;
extern const char g_label[];
extern void __stdcall release(void*, void*);
__declspec(dllimport) long __stdcall InterlockedDecrement(long*);
__declspec(dllimport) long __stdcall InterlockedIncrement(long*);
struct Buffer {
    char pad[0x10];
    volatile int type;
    int pad2[3];
    long* volatile data;
    void setLabel(const char*);
    void set(long* const& source);
};

// FUNCTION: 00585fa0
void Buffer::set(long* const& source) {
    type = 16;
    long* old = data;
    if (old && !InterlockedDecrement(old - 1))
        release(data - 1, g_heap);
    long* next = source;
    data = next;
    if (next)
        InterlockedIncrement(next - 1);
    setLabel(g_label);
}
