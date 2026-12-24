// STATUS: MATCH
// DOES: [Data] Returns the text that a script value stands for, or an empty text.
// NAME: gaia::ScriptValue::GetText
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct Ref {
    char* data;
    Ref(const wchar_t*);
    Ref(const Ref& r) : data(r.data) {
        if (data)
            InterlockedIncrement((long*)(data - 4));
    }
    ~Ref();
};
struct SharedBuf {
    char pad[16];
    int type;
    char pad2[12];
    Ref value;
    void load(int);
    Ref copyWithAddRef(int);
};

// FUNCTION: 00588410
Ref SharedBuf::copyWithAddRef(int index) {
    if (!type)
        load(index);
    if (type != 16)
        return Ref(L"");
    return value;
}
