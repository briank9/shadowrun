// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
struct State { int kind, value, arg1, arg2; };
struct Element { void UpdateNormalStates(State*); };
extern int g_xuiRoot;
Element* __stdcall Lookup_ResolveHandleToValue(int handle, int root);

// FUNCTION: 00b80be9
int __stdcall Submit_ElementEvent(int handle, int value)
{
    Element* element = Lookup_ResolveHandleToValue(handle, g_xuiRoot);
    if (!element)
        return 0x80300016;
    State state;
    memset(&state.value, 0, 12);
    state.kind = 1;
    state.value = value;
    element->UpdateNormalStates(&state);
    return 0;
}
