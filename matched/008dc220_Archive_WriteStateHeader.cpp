// STATUS: MATCH
// DOES: [Objects] Saves the values of an object that has no data of its own: standard health and empty names.
// NAME: sr::Object::SaveDefaults
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_strHeap;                                           // 0x11e86d8

struct WString {
    wchar_t* p;
    void Assign(const wchar_t* s);                                // 0x467320
    WString(const wchar_t* s) { Assign(s); }
    ~WString() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                Mem_FreeOrRelease((char*)p - 4, g_strHeap);
        }
    }
};

struct Archive {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Write(void* p, int n);
};
void __cdecl Archive_WriteObjectData(Archive* a, int x);          // 0x610ab0
void __cdecl Archive_WriteWString(Archive* a, const WString& s);  // 0x4904b0

// FUNCTION: 008dc220
void Archive_WriteStateHeader(Archive* a, int x)
{
    Archive_WriteObjectData(a, x);
    float v = 1.0f;
    a->Write(&v, 4);
    a->Write(&v, 4);
    WString s(L"");
    Archive_WriteWString(a, s);
    Archive_WriteWString(a, s);
}
