// STATUS: partial 5.8% (full reconstruction of hkPackfileWriter::writeSections from disassembly; replaces 0.4% placeholder)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot_0195b754;
extern const char* g_typesSecName_011646a0;
extern void* g_hdrObj0_0195b854;
extern void* g_hdrObj1_0195b7e8;
extern void* g_hdrObj2_0195b830;
extern void* g_hdrObj3_0195b80c;

struct hkMemMgr {
    void freeBlock(void* p, unsigned int size, int cls); // 00a49ce0
};

struct hkStreamWriter {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void write(const void* buf, int n); // +0x0c
    virtual void vf04();
    virtual void vf05();
    virtual void writeZero(int n, int val);      // +0x18
    virtual int tell();                          // +0x1c
};

struct hkOArchive {
    char pad[0x04];
    hkOArchive(hkStreamWriter* wr, bool endian); // 00a50d20
    ~hkOArchive();                               // 00a50d90
    void writeArray(const void* p, int elemSize, int count); // 00a50ad0
    void write32(int v);                         // 00a50e10
    void writeRaw(const void* p, int n);         // 00a50c80
};

struct hkArrayRaw {
    void* m_data;
    int m_size;
    int m_cap;
    hkArrayRaw() : m_data(0), m_size(0), m_cap(0x80000000) {}
    void freeIfHeap(int elemSize) {
        if ((m_cap & 0x80000000) == 0) {
            hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsSlot_0195b754);
            mgr->freeBlock(m_data, (m_cap & 0x3fffffff) * elemSize, 0x15);
        }
    }
};

struct hkLocalFixup {
    int src;
    int dst;
};

struct hkGlobalFixup {
    int src;
    void* dst;
    int extra;
};

struct hkFixupSet {
    hkArrayRaw local;    // 0x00 (elem 8)
    hkArrayRaw global;   // 0x0c (elem 12)
    hkArrayRaw virt;     // 0x18 (elem 12)
    hkArrayRaw exports;  // 0x24 (elem 8)
    int extra;           // 0x30
    hkFixupSet() {
        local.m_data = 0; local.m_size = 0; local.m_cap = 0x80000000;
        global.m_data = 0; global.m_size = 0; global.m_cap = 0x80000000;
        virt.m_data = 0; virt.m_size = 0; virt.m_cap = 0x80000000;
        exports.m_data = 0; exports.m_size = 0; exports.m_cap = 0x80000000;
    }
    ~hkFixupSet(); // 00b50730
};

struct hkSectionHeader {
    char pad00[0x14];
    int m_absDataStart;    // 0x14
    int m_localFixups;     // 0x18
    int m_globalFixups;    // 0x1c
    int m_virtualFixups;   // 0x20
    int m_exports;         // 0x24
    int m_imports;         // 0x28
    int m_end;             // 0x2c
};

struct hkObjEntry {
    void* obj;             // 0x00
    void* klass;           // 0x04
    int pad08;
    int pad0c;
    int secIdx;            // 0x10
    int size;              // 0x14
};

struct hkPtrMap {
    int getStartIterator();               // 00bdaea0
    bool isValid(int it);                 // 00bdaf40 (returns hkBool via sret)
    void* getKey(int it);                 // 00bdaed0
    int getNext(int it);                  // 00bdaf10
};

struct hkStrMap {
    int find(void* key, int def);         // 00a4cd40
};

struct hkCtxFlags {
    char pad[0x08];
    unsigned char flag08;
};

struct hkSerializer {
    void* vtbl;
    void writeObj(hkStreamWriter* wr, void* obj, void* klass, hkFixupSet* fx);
};

struct hkPackCtx {
    hkCtxFlags* flags;     // 0x00
    hkSectionHeader* secs; // 0x04
    int numSecs;           // 0x08
    int pad0c;
    hkArrayRaw objOffsets; // 0x10 (elem 8)
    hkStreamWriter* wr;    // 0x1c
    hkSerializer* ser;     // 0x20
    char pad24[0x18];
    hkArrayRaw secFixups;  // 0x3c (elem 0x34)
    unsigned char endian;  // 0x48
};

struct hkPackfileWriter {
    void* vtbl;
    int pad04;
    hkObjEntry* objs;      // 0x08
    int numObjs;           // 0x0c
    int pad10;
    hkStrMap objMap;       // 0x14
    hkStrMap exportMap;    // 0x20
    char pad28[0x04];
    const char** expNames; // 0x2c
    int pad30;
    int numExp;            // 0x34
    hkPtrMap pending;      // 0x38

    void writeObj(hkPackCtx* ctx, void* obj, int base); // 00b49fa0
    int findSecByName(const char* name);                // 00b4c860
    void writeSections(hkPackCtx* ctx);
};

extern "C" void __cdecl hkArray_reserve(hkArrayRaw* arr, int cap, int elemSize);   // 00a4dbe0
extern "C" void __cdecl hkArray_grow(hkArrayRaw* arr, int elemSize);               // 00a4dc60
extern "C" int __cdecl hkStrLen(const char* s);                                    // 00a4e000

static __forceinline void alignWriter(hkStreamWriter* wr, int align) {
    int pos = wr->tell();
    unsigned char padBuf[32];
    int cap = 0x80000020;
    for (int i = 0; i < align; ++i) padBuf[i] = 0xff;
    int rem = pos & (align - 1);
    if (rem != 0) {
        wr->write(padBuf, align - rem);
    }
    if ((cap & 0x80000000) == 0) {
        hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsSlot_0195b754);
        mgr->freeBlock(padBuf, cap & 0x3fffffff, 0x15);
    }
}

static __forceinline void swapArr(hkArrayRaw& a, hkArrayRaw& b) {
    void* td = a.m_data; a.m_data = b.m_data; b.m_data = td;
    int ts = a.m_size; a.m_size = b.m_size; b.m_size = ts;
    int tc = a.m_cap; a.m_cap = b.m_cap; b.m_cap = tc;
}

// FUNCTION: 00b4a6a0
void hkPackfileWriter::writeSections(hkPackCtx* ctx) {
    hkSectionHeader* sec0 = ctx->secs;
    sec0->m_absDataStart = ctx->wr->tell();

    void* hdrObjs[4];
    hdrObjs[0] = g_hdrObj0_0195b854;
    hdrObjs[1] = g_hdrObj1_0195b7e8;
    hdrObjs[2] = g_hdrObj2_0195b830;
    hdrObjs[3] = g_hdrObj3_0195b80c;
    for (int i = 0; i < 4; ++i) {
        writeObj(ctx, hdrObjs[i], sec0->m_absDataStart);
    }

    for (int it = pending.getStartIterator(); pending.isValid(it); it = pending.getNext(it)) {
        writeObj(ctx, pending.getKey(it), sec0->m_absDataStart);
    }

    alignWriter(ctx->wr, 16);

    int endOff = ctx->wr->tell() - sec0->m_absDataStart;
    sec0->m_localFixups = endOff;
    sec0->m_globalFixups = endOff;
    sec0->m_virtualFixups = endOff;
    sec0->m_exports = endOff;
    sec0->m_imports = endOff;
    sec0->m_end = endOff;

    int curCap = ctx->objOffsets.m_cap & 0x3fffffff;
    if (curCap < numObjs) {
        int newCap = curCap * 2;
        if (numObjs >= newCap) newCap = numObjs;
        hkArray_reserve(&ctx->objOffsets, newCap, 8);
    }
    ctx->objOffsets.m_size = numObjs;

    int nSecs = ctx->numSecs;
    int oldN = ctx->secFixups.m_size;
    hkFixupSet* fxArr = (hkFixupSet*)ctx->secFixups.m_data;
    if (nSecs < oldN) {
        for (int i = nSecs; i < oldN; ++i) {
            fxArr[i].~hkFixupSet();
        }
    } else {
        int fxCap = ctx->secFixups.m_cap & 0x3fffffff;
        if (nSecs > fxCap) {
            int newCap = fxCap * 2;
            if (nSecs < newCap) nSecs = newCap;
            hkArray_reserve(&ctx->secFixups, nSecs, 0x34);
            fxArr = (hkFixupSet*)ctx->secFixups.m_data;
            for (int i = 0; i < oldN; ++i) {
                new (&fxArr[i]) hkFixupSet();
            }
            if ((fxCap & 0x80000000) == 0) {
                hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsSlot_0195b754);
                mgr->freeBlock(0, fxCap * 0x34, 0x15);
            }
        }
        for (int i = oldN; i < ctx->numSecs; ++i) {
            new (&fxArr[i]) hkFixupSet();
        }
    }
    ctx->secFixups.m_size = ctx->numSecs;

    int typesIdx = findSecByName(g_typesSecName_011646a0);
    for (int s = 1; s < ctx->numSecs; ++s) {
        hkSectionHeader* sec = &ctx->secs[s];
        sec->m_absDataStart = ctx->wr->tell();

        hkFixupSet fx;
        if (!ctx->flags->flag08 && s == typesIdx) {
            for (int j = 0; j < numObjs; ++j) {
                if (objs[j].secIdx == typesIdx) {
                    int* off = (int*)ctx->objOffsets.m_data + j * 2;
                    off[0] = -1;
                    off[1] = -1;
                }
            }
        } else {
            for (int j = 0; j < numObjs; ++j) {
                if (objs[j].secIdx == s) {
                    int* off = (int*)ctx->objOffsets.m_data + j * 2;
                    off[0] = s;
                    off[1] = ctx->wr->tell() - sec->m_absDataStart;
                    if (objs[j].klass) {
                        ctx->ser->writeObj(ctx->wr, objs[j].obj, objs[j].klass, &fx);
                    } else {
                        ctx->wr->write(objs[j].obj, objs[j].size);
                    }
                }
            }
        }

        hkLocalFixup* lfx = (hkLocalFixup*)fx.local.m_data;
        for (int j = 0; j < fx.local.m_size; ++j) {
            lfx[j].src -= sec->m_absDataStart;
            lfx[j].dst -= sec->m_absDataStart;
        }

        hkGlobalFixup* gfx = (hkGlobalFixup*)fx.global.m_data;
        for (int j = fx.global.m_size - 1; j >= 0; --j) {
            int idx = exportMap.find(gfx[j].dst, 0);
            if (idx) {
                if (fx.exports.m_size == (fx.exports.m_cap & 0x3fffffff)) {
                    hkArray_grow(&fx.exports, 8);
                }
                int* dst = (int*)fx.exports.m_data + fx.exports.m_size * 2;
                dst[0] = gfx[j].src - sec->m_absDataStart;
                dst[1] = idx;
                fx.exports.m_size++;
                fx.global.m_size--;
                gfx[j] = gfx[fx.global.m_size];
            }
        }

        hkOArchive oa(ctx->wr, ctx->endian != 0);
        sec->m_localFixups = ctx->wr->tell() - sec->m_absDataStart;
        oa.writeArray(fx.local.m_data, 4, fx.local.m_size * 2);
        alignWriter(ctx->wr, 16);

        sec->m_globalFixups = ctx->wr->tell() - sec->m_absDataStart;
        ctx->wr->writeZero(fx.global.m_size * 12, 1);
        swapArr(fx.global, ((hkFixupSet*)ctx->secFixups.m_data)[s].global);
        alignWriter(ctx->wr, 16);

        sec->m_virtualFixups = ctx->wr->tell() - sec->m_absDataStart;
        ctx->wr->writeZero(fx.virt.m_size * 12, 1);
        swapArr(fx.virt, ((hkFixupSet*)ctx->secFixups.m_data)[s].virt);
        alignWriter(ctx->wr, 16);

        sec->m_exports = ctx->wr->tell() - sec->m_absDataStart;
        bool wroteAny = false;
        for (int i = 0; i <= numExp; ++i) {
            const char* name = expNames[i];
            if (!name) continue;
            int idx = objMap.find((void*)name, -1);
            if (idx < 0 || objs[idx].secIdx != s) continue;
            const char* str = expNames[numExp + i + 1];
            int* off = (int*)ctx->objOffsets.m_data + idx * 2;
            oa.write32(off[1]);
            oa.writeRaw(str, hkStrLen(str) + 1);
            alignWriter(ctx->wr, 4);
            wroteAny = true;
        }
        if (wroteAny) {
            oa.write32(-1);
            alignWriter(ctx->wr, 16);
        }

        sec->m_imports = ctx->wr->tell() - sec->m_absDataStart;
        int* exps = (int*)fx.exports.m_data;
        for (int i = 0; i < fx.exports.m_size; ++i) {
            oa.write32(exps[i * 2]);
            const char* str = (const char*)exps[i * 2 + 1];
            oa.writeRaw(str, hkStrLen(str) + 1);
            alignWriter(ctx->wr, 4);
        }
        if (fx.exports.m_size != 0) {
            oa.write32(-1);
            swapArr(fx.exports, ((hkFixupSet*)ctx->secFixups.m_data)[s].exports);
            alignWriter(ctx->wr, 16);
        }

        sec->m_end = ctx->wr->tell() - sec->m_absDataStart;
    }
}
