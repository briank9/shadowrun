// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Updates the state of a menu control with a request of kind 1 and one value; an error when the object is no control.
// NAME: XuiControl_PlayState_00b80be9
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
