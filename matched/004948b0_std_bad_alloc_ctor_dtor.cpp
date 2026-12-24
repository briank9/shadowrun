// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Writes a setting as "name=value"; a block in braces is written with its own sections.
// NAME: ConfigEntry::Write
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned bytes, void* heap); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);           // 0x466680
extern void* g_heap;                                              // 0x11e86d8

extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
extern "C" __declspec(dllimport) int __cdecl wcstombs_s(unsigned*, char*, unsigned, const wchar_t*, unsigned);

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream& Write(const void*, unsigned);
  Stream& operator<<(const char& c) { return Write(&c, 1); }
  Stream& operator<<(const wchar_t& c) { return Write(&c, 2); }
  Stream& operator<<(const wchar_t* str) {
    unsigned n = wcsnlen(str, 0x7fffffff);
    return n ? Write(str, n * 2) : *this;
  }
};
struct Entries {
    bool dirty;
    void Write(Stream& s, bool wide, int indent);                // 0x476e50
};
struct Value {
    int pad;
    const wchar_t* name;
    const wchar_t* text;
    Entries* entries;
    void Write(Stream& s, bool wide, int indent);
};

// FUNCTION: 004948b0
void Value::Write(Stream& s, bool wide, int indent)
{
    if (wide) {
        if (name || text || entries)
            for (int i = 0; i < indent; i++) s << L'\t';
        if (name) s << name;
        const wchar_t* val = text;
        if (val) {
            s << L'=' << val;
        } else if (entries) {
            s << L"={\r\n";
            entries->Write(s, true, indent + 1);
            for (int i = 0; i < indent; i++) s << L'\t';
            s << L'}';
            entries->dirty = false;
        }
        s << L"\r\n";
    } else {
        if (name || text || entries)
            for (int i = 0; i < indent; i++) s << '\t';
        char buffer[512];
        unsigned converted;
        if (name) {
            // This writer uses the return value of wcstombs_s as a byte count.
            unsigned result = wcstombs_s(&converted, buffer, sizeof(buffer), name, sizeof(buffer));
            if (result > 0) s.Write(buffer, result);
        }
        if (text) {
            unsigned n = wcsnlen(text, 0x7fffffff);
            if (n >= sizeof(buffer)) {
                unsigned size = n * 2;
                char* data = (char*)Mem_AllocWithTlsHeap(size, g_heap);
                if (!data) throw std::bad_alloc();
                s << '=';
                const wchar_t* value = text;
                unsigned result = wcstombs_s(&converted, data, size, value, size);
                s.Write(data, result);
                Mem_FreeOrRelease(data, g_heap);
            } else {
                s << '=';
                if (n > 0) {
                    const wchar_t* value = text;
                    unsigned result = wcstombs_s(&converted, buffer, sizeof(buffer), value, sizeof(buffer));
                    s.Write(buffer, result);
                }
            }
        } else if (entries) {
            s << '=' << '{' << '\r' << '\n';
            entries->Write(s, false, indent + 1);
            if (name || text || entries)
                for (int i = 0; i < indent; i++) s << '\t';
            s << '}';
            entries->dirty = false;
        }
        s << '\r' << '\n';
    }
}
