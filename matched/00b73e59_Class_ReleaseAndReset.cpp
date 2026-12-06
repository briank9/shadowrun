// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall SafeFree_Object(void* p);

struct Holder {
    void ReleaseTwoFields();
};

struct ReleaseClass {
    char pad_0[0x20];
    void* ptr20;
    void ReleaseAndReset();
};

// FUNCTION: 00b73e59
void ReleaseClass::ReleaseAndReset()
{
    SafeFree_Object(ptr20);
    reinterpret_cast<Holder*>(reinterpret_cast<char*>(this) + 4)->ReleaseTwoFields();
}
