// STATUS: MATCH (scratch: unlisted_2864 from scratch)
// DOES: [Audio] Calls Wwise::Action_AddToIndex (009a97c0) and returns 1.
// NAME: Wwise_Call_Action_AddToIndex_009c4740
void SoundInit_009a97c0();

// FUNCTION: 009c4740
int Wwise_FUN_009c4740()
{
    SoundInit_009a97c0();
    return 1;
}
