// STATUS: MATCH
// DOES: [Menus] Collects the different game modes in their order, each with name, number and label, for a menu list.
// NAME: ShellData_CollectModes
// FILLER: no-code knob: J_() value joins (x ? x : x) steer the register choice.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t*, unsigned, const wchar_t*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct String {
    char* data;
    String(const String& src) : data(src.data) {
        if (data) InterlockedIncrement((long*)data - 1);
    }
    ~String() {
        if (data && !InterlockedDecrement((long*)data - 1)) {
            long* p = (long*)data - 1;
            Mem_FreeOrRelease(p, g_heap);
        }
    }
};
struct WString {
    wchar_t* data;
    operator const wchar_t*() const { return data; }
    void Assign(const wchar_t* s);
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (data && !InterlockedDecrement((long*)data - 1)) {
            long* p = (long*)data - 1;
            Mem_FreeOrRelease(p, g_heap);
        }
    }
};
WString String_AssignFromUtf8(const String&);
int __cdecl w_vswprintf_s(wchar_t*, const wchar_t*, ...);

struct ObfField {
    int value;
    const wchar_t* Decode();
};
struct Info {
    char pad_0[0x14];
    String label;
    char pad_18[0xc];
    ObfField name;
    char pad_28[0x41 - 0x28];
    bool active;
    char pad_42[2];
    int value;
    int team;
};
struct Entry {
    char pad_0[0x18];
    Info* info;
};
struct EntryVec {
    int alloc;
    Entry** first;
    Entry** last;
    Entry** end;
    int GetCount();
    Entry*& operator[](int i) { Entry** p = first + i; return *p; }
};

struct Output {
    int field_0;
    wchar_t names[100][0x20c];
    wchar_t values[100][60];
    wchar_t labels[100][60];
    int indices[100];
    int teams[100];
    int count;
};

// FUNCTION: 00744440
void __stdcall Str_FormatWide(EntryVec& entries, Output* out)
{
    out->count = 0;
    bool done;
    do {
        done = true;
        int n = entries.GetCount();
        for (int i = 0; i < n; ++i) {
            if (!J_(entries[i]->info->active)) continue; // FILLER: see the header
            int team = entries[i]->info->team;
            if (team != out->count + 1) continue;
            bool duplicate = false;
            for (int j = 0; j < out->count; ++j) {
                if (out->teams[j] == team) {
                    duplicate = true;
                    break;
                }
            }
            if (duplicate) continue;

            WString name(entries[i]->info->name.Decode());
            String label(entries[i]->info->label);
            wcscpy_s(J_(out->names[out->count]), 260, name); // FILLER: see the header
            w_vswprintf_s(out->values[out->count], L"%d", J_(entries[i]->info->value)); // FILLER: see the header
            wcscpy_s(J_(out->labels[out->count]), 60, String_AssignFromUtf8(label)); // FILLER: see the header
            out->indices[out->count] = i;
            int current = entries[i]->info->team;
            out->teams[out->count] = current;
            ++out->count;
            done = false;
        }
    } while (!done);
}
