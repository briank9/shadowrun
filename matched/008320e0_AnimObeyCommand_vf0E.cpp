// STATUS: MATCH
// NAME: sr::AnimObeyCommand::Start
// DOES: [AI] Sets the byte at offset 0x48 of the second argument to 1 and sets the byte at offset 0x49 of the second argument to zero; virtual function 14 (Start) of sr::AnimObeyCommand.
// FUNCTION: 0x008320e0
void __stdcall sr_AnimObeyCommand_vf0E(int a, char* p)
{
    p[0x48] = 1;
    p[0x49] = 0;
}
