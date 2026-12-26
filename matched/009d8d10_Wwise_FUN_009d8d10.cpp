// STATUS: MATCH
// DOES: [Audio] Destroys the lock at +0x24 of the object.
// NAME: Wwise_Obj_Destroy_009d8d10
extern "C" __declspec(dllimport) void __stdcall Wwise_Imp_009d8d10(void* p);
struct Y { char pad[0x24]; void __thiscall Wwise_FUN_009d8d10(); };
// FUNCTION: 009d8d10
void __thiscall Y::Wwise_FUN_009d8d10() { Wwise_Imp_009d8d10((char*)this + 0x24); }
