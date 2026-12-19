// STATUS: PARTIAL
struct Base_dc { virtual ~Base_dc(); };
struct Derived_dc : Base_dc {};
int __cdecl use_dc_Net_CastToGameClient(Derived_dc*);

// FUNCTION: 00680d90
int __stdcall Net_CastToGameClient(Base_dc* obj)
{
    return use_dc_Net_CastToGameClient(dynamic_cast<Derived_dc*>(obj));
}
