// STATUS: MATCH
// DOES: [Core] Sets the function that Windows calls for errors that nothing has handled; returns 0.
extern "C" __declspec(dllimport) void __stdcall Imported_00989ec2(void* cb);
void Callback_00989e85();
// FUNCTION: 00989ec2
int __cdecl FUN_00989ec2() {
    Imported_00989ec2((void*)&Callback_00989e85);
    return 0;
}
