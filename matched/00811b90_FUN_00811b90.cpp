// STATUS: MATCH
// NAME: sr::Bot_Purchase::Create
// DOES: [Bots] Creates the bot state for buying things (0x58 bytes) in the given memory pool.
extern "C" char V58[];
extern int g_58arg;
extern const float g_f28424;
extern "C" void* __cdecl DM_Mem_Alloc58(unsigned int size, int tag);
struct Base58 { void ctor_dtor(int x); };
// FUNCTION: 00811b90
Base58* Make58(int tag) {
    char* p = (char*)DM_Mem_Alloc58(0x58, tag);
    if (p != 0) {
        ((Base58*)p)->ctor_dtor(g_58arg);
        *(float*)(p + 0x2c) = g_f28424;
        float z = 0.0f;
        *(void**)p = V58;
        *(int*)(p + 0x24) = 2;
        *(int*)(p + 0x34) = 4;
        *(float*)(p + 0x4c) = z;
        *(unsigned char*)(p + 0x50) = 0;
        *(unsigned char*)(p + 0x49) = 0;
        *(unsigned char*)(p + 0x51) = 0;
        return (Base58*)p;
    }
    return 0;
}
