// STATUS: MATCH (scratch: stdcall wrapper, callee result compared to 0 as bool)
// DOES: [AI] Returns whether two areas of the path search overlap.
bool __stdcall Callee_005e7230(void* p);

// FUNCTION: 005f2870
bool __stdcall FUN_005f2870(void* p)
{
    bool r = Callee_005e7230(p) != 0;
    return r;
}
