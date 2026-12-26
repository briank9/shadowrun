// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Forgets the stored nearest directions of all agents in a track and calls the function for it of each kind.
// NAME: hkAgent1nMachine_InvalidateTim
// FILLER: no-code knob: U(x) is a compiled-away use of x that raises its register priority
// FUNCTION: 0x00af6640
struct Chunk {
    int size;
    char pad[0xc];
};

struct Cmd {
    unsigned char op;     // +0
    unsigned char sub;    // +1
    unsigned char pad2;   // +2
    unsigned char stride; // +3
};

struct Ctx {
    char* base;
};

typedef void (__cdecl *CmdFn)(Cmd*, void*, Ctx*);

#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
void __cdecl hk_00af6640(Chunk*** chunks, Ctx* ctx) {
    Chunk* c = (*chunks)[0];
    int o = 4;
    for (;;) {
        char* p = (char*)c + 0x10;
        char* end = (char*)c + c->size + 0x10;
        do {
            Cmd* cmd = (Cmd*)p;
            void* data;
            switch (cmd->op) {
            case 2: case 3: case 6: data = p + 0x10; p += cmd->stride; { CmdFn fn = *(CmdFn*)(ctx->base + 0x16bc + ((unsigned int)cmd->sub << 6)); if (fn) fn(cmd, data, ctx); } break; case 4: case 5: data = p + 0x20; *(float*)(p + 0xc) = -1.0f; *(float*)(p + 0x1c) = 0.0f; *(float*)(p + 0x18) = 0.0f; *(float*)(p + 0x14) = 0.0f; *(float*)(p + 0x10) = 0.0f; p += cmd->stride; { CmdFn fn = *(CmdFn*)(ctx->base + 0x16bc + ((unsigned int)cmd->sub << 6)); if (fn) fn(cmd, data, ctx); } break; case 0: p += cmd->stride; break; case 1: return;
            }
        } while (p < end);
        U(o) // FILLER: see the header
        c = *(Chunk**)((char*)*chunks + o); o += 4;
    }
}
