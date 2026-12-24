// STATUS: MATCH
// DOES: [Input] Returns the name of a key or mouse button in the language of the game.
// NAME: CSettings_Control_PC::GetKeyName
// Real size 3905 including the jump and index tables through 0x463210.
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern "C" __declspec(dllimport) unsigned __cdecl wcsnlen(const wchar_t*, unsigned);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_strHeap;

struct WString {
    wchar_t* text;
    long* RefCount() const { return (long*)text - 1; }
    WString() : text(0) {}
    WString(const WString& other) : text(other.text) {
        if (text)
            InterlockedIncrement(RefCount());
    }
    ~WString() {
        if (text && InterlockedDecrement(RefCount()) == 0)
            Mem_FreeOrRelease(RefCount(), g_strHeap);
    }
    operator const wchar_t*() const { return text; }
    WString& operator=(const wchar_t*);
    WString& operator=(const WString&) throw();
    WString Mid(unsigned start, unsigned count);
    unsigned Length() const { return wcsnlen(text, 0x7fffffff); }
};
void IntToWString(WString*, int);

struct EncodedString {
    unsigned value;
    const wchar_t* Decode() const;
};
struct Labels {
    char pad[0x154];
    EncodedString entries[(0x330 - 0x154) / 4];
    const wchar_t* plain;
};

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Formatter {
    V4(a) V4(b) V4(c) V4(d) V4(e)
    virtual void vf20();
    virtual bool Lookup(int, WString*);
};
struct Resources {
    struct Vtable {
        void* entries[36];
        Labels* (__thiscall* GetLabels)(Resources*);
    } *vt;
    Labels* GetLabels() { Vtable* table = vt; return table->GetLabels(this); }
};
#undef V4
extern Formatter* g_formatter;
extern Resources* g_resources;

struct Error {
    WString DispatchCodeToMessage(int code);
};

// FUNCTION: 004622d0
WString Error::DispatchCodeToMessage(int code) {
    WString message;
    if (!g_formatter->Lookup(code, &message)) {
        Labels* labels = g_resources->GetLabels();
        switch (code) {
        case 0xb0: message = labels->entries[  0].Decode(); break;
        case 0xb1: message = labels->entries[  1].Decode(); break;
        case 0xb2: message = labels->entries[  2].Decode(); break;
        case 0xb3: message = labels->entries[  3].Decode(); break;
        case 0xb4: message = labels->entries[  4].Decode(); break;
        case 0xb5: message = labels->entries[  5].Decode(); break;
        case 0xb6: message = labels->entries[  6].Decode(); break;
        case 0xb7: message = labels->entries[  7].Decode(); break;
        case 0xae: message = labels->entries[  9].Decode(); break;
        case 0xaf: message = labels->entries[ 10].Decode(); break;
        case 0x1a: message = labels->entries[ 11].Decode(); break;
        case 0x1b: message = labels->entries[ 12].Decode(); break;
        case 0x1c: message = labels->entries[ 13].Decode(); break;
        case 0x1d: message = labels->entries[ 14].Decode(); break;
        case 0x1e: message = labels->entries[ 15].Decode(); break;
        case 0x1f: message = labels->entries[ 16].Decode(); break;
        case 0x20: message = labels->entries[ 17].Decode(); break;
        case 0x21: message = labels->entries[ 18].Decode(); break;
        case 0x22: message = labels->entries[ 19].Decode(); break;
        case 0x23: message = labels->entries[ 20].Decode(); break;
        case 0x24: message = labels->entries[ 21].Decode(); break;
        case 0x25: message = labels->entries[ 22].Decode(); break;
        case 0x26: message = labels->plain; break;
        case 0x27: message = labels->entries[ 24].Decode(); break;
        case 0x28: message = labels->entries[ 25].Decode(); break;
        case 0x29: message = labels->entries[ 26].Decode(); break;
        case 0x2a: message = labels->entries[ 27].Decode(); break;
        case 0x2b: message = labels->entries[ 28].Decode(); break;
        case 0x2c: message = labels->entries[ 29].Decode(); break;
        case 0x2d: message = labels->entries[ 30].Decode(); break;
        case 0x2e: message = labels->entries[ 31].Decode(); break;
        case 0x2f: message = labels->entries[ 32].Decode(); break;
        case 0x30: message = labels->entries[ 33].Decode(); break;
        case 0x31: message = labels->entries[ 34].Decode(); break;
        case 0x32: message = labels->entries[ 35].Decode(); break;
        case 0x33: message = labels->entries[ 36].Decode(); break;
        case 0x34: message = labels->entries[ 37].Decode(); break;
        case 0x35: message = labels->entries[ 38].Decode(); break;
        case 0x36: message = labels->entries[ 39].Decode(); break;
        case 0x37: message = labels->entries[ 40].Decode(); break;
        case 0x38: message = labels->entries[ 41].Decode(); break;
        case 0x39: message = labels->entries[ 42].Decode(); break;
        case 0x3a: message = labels->entries[ 43].Decode(); break;
        case 0x3b: message = labels->entries[ 44].Decode(); break;
        case 0x3c: message = labels->entries[ 45].Decode(); break;
        case 0x3d: message = labels->entries[ 46].Decode(); break;
        case 0x3e: message = labels->entries[ 47].Decode(); break;
        case 0x3f: message = labels->entries[ 48].Decode(); break;
        case 0x40: message = labels->entries[ 49].Decode(); break;
        case 0x41: message = labels->entries[ 50].Decode(); break;
        case 0x42: message = labels->entries[ 51].Decode(); break;
        case 0x43: message = labels->entries[ 52].Decode(); break;
        case 0x44: message = labels->entries[ 53].Decode(); break;
        case 0x45: message = labels->entries[ 54].Decode(); break;
        case 0x46: message = labels->entries[ 55].Decode(); break;
        case 0x47: message = labels->entries[ 56].Decode(); break;
        case 0x48: message = labels->entries[ 57].Decode(); break;
        case 0x49: message = labels->entries[ 58].Decode(); break;
        case 0x4a: message = labels->entries[ 59].Decode(); break;
        case 0x4b: message = labels->entries[ 60].Decode(); break;
        case 0x4c: message = labels->entries[ 61].Decode(); break;
        case 0x4d: message = labels->entries[ 62].Decode(); break;
        case 0x4e: message = labels->entries[ 63].Decode(); break;
        case 0x4f: message = labels->entries[ 64].Decode(); break;
        case 0x50: message = labels->entries[ 65].Decode(); break;
        case 0x51: message = labels->entries[ 66].Decode(); break;
        case 0x52: message = labels->entries[ 67].Decode(); break;
        case 0x54: message = labels->entries[ 68].Decode(); break;
        case 0x55: message = labels->entries[ 69].Decode(); break;
        case 0x56: message = labels->entries[ 70].Decode(); break;
        case 0x57: message = labels->entries[ 71].Decode(); break;
        case 0x58: message = labels->entries[ 72].Decode(); break;
        case 0x59: message = labels->entries[ 73].Decode(); break;
        case 0x5a: message = labels->entries[ 74].Decode(); break;
        case 0x5b: message = labels->entries[ 75].Decode(); break;
        case 0x5c: message = labels->entries[ 76].Decode(); break;
        case 0x5d: message = labels->entries[ 77].Decode(); break;
        case 0x5e: message = labels->entries[ 78].Decode(); break;
        case 0x5f: message = labels->entries[ 79].Decode(); break;
        case 0x60: message = labels->entries[ 80].Decode(); break;
        case 0x61: message = labels->entries[ 81].Decode(); break;
        case 0x62: message = labels->entries[ 82].Decode(); break;
        case 0x63: message = labels->entries[ 83].Decode(); break;
        case 0x64: message = labels->entries[ 84].Decode(); break;
        case 0x65: message = labels->entries[ 85].Decode(); break;
        case 0x66: message = labels->entries[ 86].Decode(); break;
        case 0x67: message = labels->entries[ 87].Decode(); break;
        case 0x68: message = labels->entries[ 88].Decode(); break;
        case 0x69: message = labels->entries[ 89].Decode(); break;
        case 0x6a: message = labels->entries[ 90].Decode(); break;
        case 0x6b: message = labels->entries[ 91].Decode(); break;
        case 0x6c: message = labels->entries[ 92].Decode(); break;
        case 0x6e: message = labels->entries[ 93].Decode(); break;
        case 0x6f: message = labels->entries[ 94].Decode(); break;
        case 0x70: message = labels->entries[ 95].Decode(); break;
        case 0x71: message = labels->entries[ 96].Decode(); break;
        case 0x72: message = labels->entries[ 97].Decode(); break;
        case 0x79: message = labels->entries[ 98].Decode(); break;
        case 0x83: message = labels->entries[ 99].Decode(); break;
        case 0x84: message = labels->entries[100].Decode(); break;
        case 0x8d: message = labels->entries[113].Decode(); break;
        case 0x8f: message = labels->entries[101].Decode(); break;
        case 0x90: message = labels->entries[102].Decode(); break;
        case 0x91: message = labels->entries[103].Decode(); break;
        case 0x92: message = labels->entries[104].Decode(); break;
        case 0x93: message = labels->entries[111].Decode(); break;
        case 0x94: message = labels->entries[105].Decode(); break;
        case 0x95: message = labels->entries[106].Decode(); break;
        case 0x96: message = labels->entries[107].Decode(); break;
        case 0x97: message = labels->entries[108].Decode(); break;
        case 0x98: message = labels->entries[112].Decode(); break;
        case 0x99: message = labels->entries[109].Decode(); break;
        case 0x9a: message = labels->entries[110].Decode(); break;
        case 0xba: message = L""; break;
        default:
            IntToWString(&message, code);
            break;
        }
        if (message.Length() > 2 && message[0] == 0x27 &&
            message[message.Length() - 1] == 0x27)
            message = message.Mid(1, message.Length() - 2);
    }
    return WString(message);
}
