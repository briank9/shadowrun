// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tls_0195b754;

struct HkTls_af7690 {
    char pad0[0x34];
    int m_34;
    char pad38[0x60];
    void* m_98;
    int m_9c;

    void __thiscall Grow(int sz, int flag); // 0xa49bd0
    void __thiscall FreeBlock(void* p, int sz, int tag); // 0xa49ce0
};

struct HkArr_af7690 {
    void** m_data;
    int m_size;
    int m_capAndFlags;
};

struct Cmd_af7690 {
    unsigned char op;
    unsigned char sub;
    unsigned char b2;
    unsigned char len;
};

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
typedef void (__cdecl *CmdHandler_af7690)(Cmd_af7690*, void*, int, int, int);

static __forceinline void FreeChunk(void* p)
{
    HkTls_af7690* tls = (HkTls_af7690*)TlsGetValue(g_tls_0195b754);
    if (tls->m_9c >= tls->m_34) {
        tls->Grow(0xc, 0);
    }
    tls->m_9c++;
    *(void**)p = tls->m_98;
    tls->m_98 = p;
}

// FUNCTION: 00af7690 ?hk_00af7690@@YAXPAUHkArr_af7690@@HHH@Z
void __cdecl hk_00af7690(HkArr_af7690* arr, int ctx, int a3, int a4) {
    int* chunk = (int*)arr->m_data[0];
    char* end = (char*)chunk + chunk[0] + 0x10;
    int idx = 1;
    for (;;) {
        char* cur = (char*)chunk + 0x10;
        do {
            Cmd_af7690* cmd = (Cmd_af7690*)cur;
            void* payload;
            switch (cmd->op) {
            case 2:
            case 3:
            case 6:
                if ((int)chunk > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: keeps chunk in edi
                payload = cur + 0x10;
                cur += cmd->len;
                (*(CmdHandler_af7690*)((char*)ctx + (cmd->sub << 6) + 0x16a4))(cmd, payload, a3, a4, ctx);
                break;
            case 4:
            case 5:
                payload = cur + 0x20;
                cur += cmd->len;
                (*(CmdHandler_af7690*)((char*)ctx + (cmd->sub << 6) + 0x16a4))(cmd, payload, a3, a4, ctx);
                break;
            case 0:
                cur += cmd->len;
                break;
            case 1: {
                FreeChunk(chunk);
                if ((arr->m_capAndFlags & 0x80000000) == 0) {
                    int n = arr->m_capAndFlags & 0x3fffffff;
                    HkTls_af7690* tls2 = (HkTls_af7690*)TlsGetValue(g_tls_0195b754);
                    tls2->FreeBlock(arr->m_data, n * sizeof(void*), 0x15);
                }
                arr->m_data = 0;
                arr->m_size = 0;
                arr->m_capAndFlags = (arr->m_capAndFlags & 0xc0000000) | 0x80000000;
                return;
            }
            }
        } while (cur < end);
        FreeChunk(chunk);
        chunk = (int*)arr->m_data[idx++];
        end = (char*)chunk + chunk[0] + 0x10;
        if ((int)arr > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: keeps arr in ebp
    }
}
// NAME: hkAgent1nMachine_Destroy
// DOES: [Physics] Destroys all collision agents stored in the memory sectors of a one-against-many agent track, frees the sectors and empties the track (Havok).
