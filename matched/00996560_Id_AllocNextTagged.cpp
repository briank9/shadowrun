// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Counts up the value in the global 01106e8c and returns the old value in the global 01106e8c with the bits 40000000 set; used by SoundEngine_LoadBank and 1 more function.
extern unsigned int g_nextId;
// FUNCTION: 00996560
unsigned int __cdecl Id_AllocNextTagged() { return (g_nextId++) | 0x40000000u; }
