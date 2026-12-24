// STATUS: MATCH
// DOES: [UI] Fills the placeholders of a text: %1 with a number or text, %t1 with a time in hours, minutes and seconds.
// NAME: Text_FillPlaceholders
extern "C" {
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
__declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
__declspec(dllimport) int __cdecl iswdigit(unsigned short);
}
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void __cdecl w_vswprintf_s(wchar_t*, const wchar_t*, ...);

struct WString {
    wchar_t* data;
    WString() : data(0) {}
    WString(const wchar_t*);
    long* RefCount() const { return reinterpret_cast<long*>(data) - 1; }
    ~WString() {
        if (data) {
            long* refs = RefCount();
            if (InterlockedDecrement(refs) == 0)
                Mem_FreeOrRelease(refs, g_heap);
        }
    }
    void Append(const wchar_t*);
    bool IsBlank() const;
};

struct TextRef {
    wchar_t* data;
    ~TextRef() {
        if (data && InterlockedDecrement((long*)data - 1) == 0)
            Mem_FreeOrRelease((long*)data - 1, g_heap);
    }
};

struct Value {
    char fields[0x2c];
    float Evaluate(void* state);
    int GetType(void* state);
    TextRef GetString(void* state);
};

struct Arguments {
    int alloc;
    Value* values;
    Value& operator[](unsigned i) { return values[i]; }
};

// FUNCTION: 00588f90
WString Text_ExpandTimeTokens(const WString& text, Arguments* args, void* state) {
    if (text.IsBlank()) return WString(L"");
    const wchar_t* input = text.data;
    int length = wcsnlen(input, 0x7fffffff);
    wchar_t output[1024];
    int n = 0;
    int pos = 0;
    while (pos < length && n < 1020) {
        if (input[pos] != L'%') {
            output[n++] = input[pos++];
        } else {
            ++pos;
            if (input[pos] == L't') {
                ++pos;
                int index = 0;
                while (pos < length && iswdigit(input[pos]))
                    index = index * 10 + input[pos++] - L'0';
                --index;
                int seconds = (int)(*args)[index].Evaluate(state);
                int minutes = seconds / 60;
                int hours = minutes / 60;
                seconds %= 60;
                minutes %= 60;
                WString time;
                wchar_t digits[32];
                if (hours) {
                    w_vswprintf_s(digits, L"%02d", hours);
                    time.Append(digits);
                    time.Append(L":");
                }
                w_vswprintf_s(digits, L"%02d", minutes);
                time.Append(digits);
                w_vswprintf_s(digits, L"%02d", seconds);
                time.Append(L":");
                time.Append(digits);
                const wchar_t* src = time.data;
                while (*src) output[n++] = *src++;
            } else if (iswdigit(input[pos])) {
                int index = 0;
                while (pos < length && iswdigit(input[pos]))
                    index = index * 10 + input[pos++] - L'0';
                --index;
                const wchar_t* src;
                wchar_t number[32];
                if ((*args)[index].GetType(state) == 16) {
                    // The temporary releases its reference before the copy below.
                    src = args->values[index].GetString(state).data;
                } else {
                    w_vswprintf_s(number, L"%d", (int)(*args)[index].Evaluate(state));
                    src = number;
                }
                if (src) {
                    while (*src) output[n++] = *src++;
                }
            } else {
                output[n++] = L'%';
            }
        }
    }
    output[n] = 0;
    return WString(output);
}
