// FUNCTION: 006207f0 ?vf01@RagDoll@Havok@@QAEXPAUStream@@PAIPAUErrCtx@@@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc

typedef unsigned int uint;
typedef unsigned short ushort;

struct StreamVtbl {
    int pad[6];
    void (__thiscall *read)(void* self, void* dst, int size);
};

struct Stream {
    StreamVtbl* vtbl;
    int pad_04[3];
    int m_pos;     // 0x10
    int m_maxPos;  // 0x14
};

struct ErrCtx {
    int pad_00[3];
    int m_errCount; // 0x0c
};

struct hkRefObj {
    int m_vtable;
    short m_memSize;
    short m_refCount;
};

struct hkRagdollData {
    int pad_00[2];
    void** m_08; // 0x08
    int pad_0c[5];
    int* m_20;   // 0x20
};

struct hkBinaryPackfileReader {
    int* m_vtable;
    char pad[0x50];
    hkBinaryPackfileReader();
    ~hkBinaryPackfileReader();
    void loadEntireFile(void* stream);
};

struct hkMemoryStreamReader {
    char pad[0x1c];
    hkMemoryStreamReader(int pos, int len, int flags);
    ~hkMemoryStreamReader();
};

extern "C" uint g_1279fc0;
extern "C" int __cdecl Table_FindIndexBinary(uint* ver, uint key);
extern "C" void __cdecl Debug_SetByteFormatted(ErrCtx* err, const wchar_t* msg);
extern "C" void __cdecl Vector_ResizeCount(Stream* s, void* arr);
extern "C" void __cdecl ReadRagdollElem(Stream* s, int val, ErrCtx* err);
extern "C" void* __cdecl hkGetRootContainer(hkBinaryPackfileReader* reader, int type);
extern "C" hkRagdollData* __cdecl hkFindRagdoll(void* root, int type);
extern "C" int __cdecl Accessor_ReadFirstDword(int arg);

namespace Havok {

struct RagDoll {
    char pad_00[0x14];
    void* m_14;
    hkRefObj* m_18;
    hkRagdollData* m_1c;
    char pad_20[0x80];
    int m_a0;
    int m_a4;
    int m_a8;
    int m_ac;
    int m_b0;
    int m_b4;
    int m_b8;
    int m_bc;
    int m_c0;
    int m_c4;
    int m_c8;
    int m_cc;
    char pad_d0[0x0c];
    int m_dc;
    int m_e0;
    int m_e4;
    char pad_e8[0x14];
    int m_fc;
    int m_100;
    int m_104;
    int m_108;
    int m_10c;
    int m_110;

    void baseLoad(Stream* s, int idx);
    void vf01(Stream* s, uint* ver, ErrCtx* err);
};

void RagDoll::vf01(Stream* s, uint* ver, ErrCtx* err) {
    int idx = Table_FindIndexBinary(ver, g_1279fc0);
    baseLoad(s, idx);
    if (err->m_errCount > 0) {
        return;
    }

    int len;
    s->vtbl->read(s, &len, 4);
    hkBinaryPackfileReader reader;
    hkMemoryStreamReader memStream(s->m_pos, len, 2);
    s->m_pos += len;
    if ((uint)s->m_maxPos < (uint)s->m_pos) {
        s->m_maxPos = s->m_pos;
    }
    reader.loadEntireFile(&memStream);

    typedef hkRefObj* (__thiscall *GetContentsFn)(hkBinaryPackfileReader*);
    hkRefObj* contents = ((GetContentsFn)reader.m_vtable[9])(&reader);
    m_18 = contents;
    if (contents->m_memSize != 0) {
        contents->m_refCount++;
    }

    int t0 = Accessor_ReadFirstDword(0);
    m_14 = hkGetRootContainer(&reader, t0);
    if (!m_14) {
        Debug_SetByteFormatted(err, L"No Havok Root Container in file");
    } else {
        int t1 = Accessor_ReadFirstDword(0);
        m_1c = hkFindRagdoll(m_14, t1);
        if (!m_1c) {
            Debug_SetByteFormatted(err, L"No Ragdoll in havok file");
        } else {
            if (((hkRefObj*)m_1c)->m_memSize != 0) {
                ((hkRefObj*)m_1c)->m_refCount++;
            }
            Vector_ResizeCount(s, &m_dc);
            Vector_ResizeCount(s, &m_e4);
            s->vtbl->read(s, &m_110, 4);
            if ((*ver & 0xfff00000u) >= 0x300000u) {
                s->vtbl->read(s, &m_10c, 4);
            }
            for (int i = 0; i < m_1c->m_20[4]; ++i) {
                int val = *(int*)((char*)m_1c->m_08[i] + 0x10);
                ReadRagdollElem(s, val, err);
            }
            if ((*ver & 0xfff00000u) >= 0x100000u) {
                Vector_ResizeCount(s, &m_fc);
                Vector_ResizeCount(s, &m_104);
            }
            if ((*ver & 0xfff00000u) >= 0x200000u) {
                s->vtbl->read(s, &m_a8, 4);
                s->vtbl->read(s, &m_b4, 4);
            }
            if ((*ver & 0xfff00000u) >= 0x400000u) {
                s->vtbl->read(s, &m_ac, 4);
                s->vtbl->read(s, &m_b0, 4);
            }
            if ((*ver & 0xfff00000u) >= 0x500000u) {
                s->vtbl->read(s, &m_a0, 4);
                s->vtbl->read(s, &m_a4, 4);
            }
            if ((*ver & 0xfff00000u) >= 0x600000u) {
                s->vtbl->read(s, &m_b8, 4);
                s->vtbl->read(s, &m_bc, 4);
                s->vtbl->read(s, &m_c0, 4);
                s->vtbl->read(s, &m_c4, 4);
                s->vtbl->read(s, &m_c8, 4);
                s->vtbl->read(s, &m_cc, 4);
            }
        }
    }
}

} // namespace Havok
