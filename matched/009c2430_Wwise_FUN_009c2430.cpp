// STATUS: MATCH (scratch: unlisted_2860 from scratch)
// DOES: [Audio] Calls Wwise::Action_AddToIndex (009a97c0) and returns 1.
// NAME: Wwise_Call_Action_AddToIndex_009c2430
void SoundInit_009a97c0();

// FUNCTION: 009c2430
int Wwise_FUN_009c2430()
{
    SoundInit_009a97c0();
    return 1;
}
