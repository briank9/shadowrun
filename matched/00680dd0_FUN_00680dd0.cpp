// STATUS: PARTIAL
struct Base_dc { virtual ~Base_dc(); };
struct Derived_dc : Base_dc {};
int __cdecl use_dc_FUN_00680dd0(Derived_dc*);

// FUNCTION: 00680dd0
int __stdcall FUN_00680dd0(Base_dc* obj)
{
    return use_dc_FUN_00680dd0(dynamic_cast<Derived_dc*>(obj));
}
