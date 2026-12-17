// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
extern unsigned int g_nextId;
// FUNCTION: 00996560
unsigned int __cdecl Id_AllocNextTagged() { return (g_nextId++) | 0x40000000u; }
