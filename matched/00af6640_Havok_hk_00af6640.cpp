// STATUS: PARTIAL 12.8% (Best 12.8%; outer chunk pointer offset loop differs)
// FUNCTION: 0x00af6640
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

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

void __cdecl hk_00af6640(Chunk*** chunks, Ctx* ctx) {
    for (int i = 0; ; i++) {
        Chunk* c = (*chunks)[i];
        char* p = (char*)c + 0x10;
        char* end = (char*)c + c->size + 0x10;
        do {
            Cmd* cmd = (Cmd*)p;
            void* data;
            switch (cmd->op) {
            case 0:
                p += cmd->stride;
                continue;
            case 1:
                return;
            case 2:
            case 3:
            case 6:
                data = p + 0x10;
                break;
            case 4:
            case 5:
                data = p + 0x20;
                *(float*)(p + 0xc) = -1.0f;
                *(float*)(p + 0x1c) = 0.0f;
                *(float*)(p + 0x18) = 0.0f;
                *(float*)(p + 0x14) = 0.0f;
                *(float*)(p + 0x10) = 0.0f;
                break;
            default:
                continue;
            }
            p += cmd->stride;
            CmdFn fn = *(CmdFn*)(ctx->base + 0x16bc + ((unsigned int)cmd->sub << 6));
            if (fn) {
                fn(cmd, data, ctx);
            }
        } while (p < end);
    }
}
