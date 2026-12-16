// STATUS: 91.7% (partial; header was wrongly MATCH)
void* __stdcall Wrap_Tree_FindValueOrZero(void* p);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_GameUser_RTTI_Type_Descriptor[];
// FUNCTION: 00680ca0
void Net_CastUserToGameUser(void* param_1) {
    void* v = Wrap_Tree_FindValueOrZero(param_1);
    __RTDynamicCast(v, 0, Netlib_User_RTTI_Type_Descriptor, PCNetwork_GameUser_RTTI_Type_Descriptor, 0);
}
