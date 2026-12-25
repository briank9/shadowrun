// STATUS: MATCH
// DOES: [Audio] Posts a sound event by its name to the sound engine and notes the event that stops it; returns false when that fails.
typedef void (*AkCb)(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long);
unsigned long __cdecl PostEvent(const wchar_t*, unsigned long, unsigned long, AkCb, void*, void*);
void Callback(unsigned long, unsigned long, unsigned long, unsigned long, void*, void*, unsigned long);
struct Obj { void SetStop(int a, unsigned long id); };
// FUNCTION: 004da2d0
bool __stdcall Audio_PostEventWithCallback(const wchar_t* name, int a, Obj* o, unsigned long id)
{
    if (PostEvent(name, id, 1, Callback, o, 0) == 0) return false;
    o->SetStop(a, id);
    return true;
}


