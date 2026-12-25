// STATUS: MATCH
// DOES: [Core] Calls virtual function 30 of the world (0x12790c4) and returns whether its result is not zero.
// Calls virtual slot 0x78/4 = 30 on the global object and returns its (unsigned char) result as bool.
struct Obj;
extern Obj* g_12790c4;
// FUNCTION: 004ca850
bool FUN_004ca850()
{
    Obj* o = g_12790c4;
    unsigned char r = ((unsigned char (__thiscall **)(Obj*))(*(void**)o))[30](o);
    if (r != 0) return true;
    return false;
}
