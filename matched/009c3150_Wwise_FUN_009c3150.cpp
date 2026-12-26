// STATUS: MATCH
// DOES: [Audio] Calls Wwise::Action_AddToIndex (009a97c0) and returns 1.
// NAME: Wwise_Call_Action_AddToIndex_009c3150
void __cdecl Wwise_Callee_009a97c0();

// FUNCTION: 009c3150
int __cdecl Wwise_FUN_009c3150()
{
    Wwise_Callee_009a97c0();
    return 1;
}
