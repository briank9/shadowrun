// STATUS: PARTIAL (11.7%)
// FUNCTION: 00af6700
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// SIZE: 304

struct hkCmd {
    unsigned char m_type;   // 0x00
    unsigned char m_op;     // 0x01
    unsigned char m_pad02;  // 0x02
    unsigned char m_size;   // 0x03
    int m_pad04[2];         // 0x04..0x0b
    float m_val;            // 0x0c
};

struct hkChunk {
    int m_len; // 0x00
    int pad04[3];
    hkCmd m_cmds[1]; // 0x10
};

typedef void (__cdecl *CmdHandler)(hkCmd* cmd, void* payload, float a, float b, void* ctx);

struct hkCtx {
    CmdHandler* m_handlers;
};

void __cdecl Havok_hk_00af6700(hkChunk*** pChunks, float a, float b, hkCtx* ctx) {
    hkChunk* ch = **pChunks;
    char* cur = (char*)ch + 0x10;
    char* end = cur + ch->m_len;
    int off = 4;

    while (true) {
        hkCmd* cmd = (hkCmd*)cur;
        switch (cmd->m_type) {
        case 0:
            cur += cmd->m_size;
            break;
        case 1:
            return;
        case 2:
        case 3:
        case 6: {
            void* payload = cur + 0x10;
            cur += cmd->m_size;
            CmdHandler fn = *(CmdHandler*)((char*)ctx->m_handlers + (cmd->m_op + 0x5b) * 0x40);
            if (fn != 0) {
                fn(cmd, payload, a, b, ctx);
            }
            break;
        }
        case 4:
        case 5: {
            void* payload = cur + 0x20;
            cmd->m_val = (a == cmd->m_val) ? b : -1.0f;
            cur += cmd->m_size;
            CmdHandler fn = *(CmdHandler*)((char*)ctx->m_handlers + (cmd->m_op + 0x5b) * 0x40);
            if (fn != 0) {
                fn(cmd, payload, a, b, ctx);
            }
            break;
        }
        }
        if (cur >= end) {
            ch = *(hkChunk**)((char*)(*pChunks) + off);
            off += 4;
            cur = (char*)ch + 0x10;
            end = cur + ch->m_len;
        }
    }
}
