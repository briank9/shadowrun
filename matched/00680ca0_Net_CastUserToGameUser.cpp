// STATUS: MATCH
// DOES: [Network] Returns the user of a match for a user number, or null when there is none of that class.
void* __stdcall Wrap_Tree_FindValueOrZero(void* p);
extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];
// FUNCTION: 00680ca0
void __stdcall Net_CastUserToGameUser(void* param_1) {
    void* v = Wrap_Tree_FindValueOrZero(param_1);
    __RTDynamicCast(v, 0, Netlib_User_RTTI_Type_Descriptor, PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
}
