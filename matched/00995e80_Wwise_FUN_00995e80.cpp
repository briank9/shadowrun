// STATUS: MATCH
// DOES: [Audio] Counts up the value at +0x50 of the object in a thread-safe way.
// NAME: Wwise_Value_Advance_00995e80
struct S {
    char pad_0[0x50];
    void Wwise_FUN_00995e80();
};

extern "C" __declspec(dllimport) void __stdcall Wwise_Import_00995e80(void* p);

// FUNCTION: 00995e80
void S::Wwise_FUN_00995e80()
{
    Wwise_Import_00995e80((char*)this + 0x50);
}
