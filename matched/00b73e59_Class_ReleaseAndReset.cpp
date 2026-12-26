// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Memory] Frees the value at +0x20 of the object and calls Holder_ReleaseTwoFields (00b73dcf) on the part at +0x04 of the object; used by Dtor_ScalarDeleteB73e59 and 1 more function.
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
