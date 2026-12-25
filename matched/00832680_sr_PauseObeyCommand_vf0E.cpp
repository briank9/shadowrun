// STATUS: MATCH
// NAME: sr::PauseObeyCommand::Start
// DOES: [AI] Starts the order: notes the present time and takes both parts away from the state; virtual function 14 of sr::PauseObeyCommand.
void __stdcall Obj_SwapAttachedChildren(void* a, void* b);

// FUNCTION: 00832680
void __stdcall PauseObeyCommand_vf0E(char* src, char* dst)
{
    *(float*)(dst + 0x48) = (float)*(double*)(src + 0x30);
    Obj_SwapAttachedChildren(0, 0);
}
