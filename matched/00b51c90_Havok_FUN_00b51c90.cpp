// STATUS: 15.9% (2222/2338 bytes; hkObjectCopier::copyObject switch + /GS- + direct member calls)
// TARGET: 0x00b51c90
// FUNCTION: 0x00b51c90
// FLAGS: /O2 /Gy /GS-
// NAME: Havok::FUN_00b51c90

struct ArrayHeader {
    char* data;
    int size;
    int capacityAndFlags;
};

struct FixupCtx {
    unsigned char pad00[0x18];
    ArrayHeader pairs; // 0x18
};

struct hkClass;

struct Member {
    const char* name;    // 0x00
    unsigned char pad04[0x08];
    unsigned char type;  // 0x0c
    unsigned char subtype; // 0x0d
    unsigned char pad0e[0x04];
    unsigned short offset; // 0x12

    hkClass* getMemberClass() const;                   // 0x00a50040
    int getTypeCode(int ptr) const;                    // 0x00a502a0
};

struct hkClass {
    int getObjectSize();                               // 0x00a4c2c0
    int getNumMembers();                               // 0x00a4c480
    const Member* getMember(int idx);                  // 0x00a4c4a0
    const Member* getMemberByName(const char* name);   // 0x00a4c520
    int getSizeInBytes(const void* a, const void* b);  // 0x00a4c5a0
    void preCopyObject(char* dst);                     // 0x00b517a0
};

struct StreamWriter {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int tell(); // 0x1c
};

struct Stream {
    StreamWriter* getWriter();                         // 0x00a50cd0
    void writeZeros(int* pos, int count);              // 0x00a50c80
    void writeSwap(void* buf, int elemSize, int count);// 0x00a50ad0
};

struct FixupTarget {
    void addReloc(char* dst, int target);              // 0x00b4be30
    void addFixup(char* dst, int src, int info);       // 0x00b52800
};

extern "C" {
    void hkArray_grow(ArrayHeader* arr, int elemSize); // 0x00a4dc60
    int getMemberArraySize(const Member* m);           // 0x00b51170
    void copyString(char* dst);                        // 0x00b512a0
    void copyCStringArray(Stream* s, int elemSize);    // 0x00b51300
    void writePlainArray(int a, int b);                // 0x00b511d0
    void alignWriter(StreamWriter* w);                 // 0x00b513a0
}

struct hkErrStream {
    unsigned char buf[16];
    hkErrStream(char* b, int sz);                      // 0x00a4aa60
    ~hkErrStream();                                    // 0x00a4a860
    void write(const char* s);                         // 0x00a4a3f0
};

struct hkError {
    virtual void vf0();
    virtual void vf1();
    virtual void message(int lvl, int id, const char* msg, const char* file, int line);
};
extern hkError* g_hkError;                             // 0x0195b8f4
extern char g_hkClassMeta;                             // 0x0195b854

struct hkObjectCopier {
    unsigned char pad00[0x08];
    unsigned char srcPtrSize; // 0x08
    unsigned char pad09[0x03];
    unsigned char dstPtrSize; // 0x0c

    void copyObject(
        const char* srcData,
        hkClass* srcClass,
        Stream* stream,
        hkClass* dstClass,
        char* dstData,
        FixupCtx* ctx,
        int depth);
};

void hkObjectCopier::copyObject(
    const char* srcData,
    hkClass* srcClass,
    Stream* stream,
    hkClass* dstClass,
    char* dstData,
    FixupCtx* ctx,
    int depth)
{
    if (depth == 0) {
        int objSize = srcClass->getObjectSize();
        if (ctx->pairs.size == (ctx->pairs.capacityAndFlags & 0x3fffffff)) {
            hkArray_grow(&ctx->pairs, 8);
        }
        int idx = ctx->pairs.size;
        int* p = (int*)(ctx->pairs.data + idx * 8);
        p[0] = (int)dstData;
        p[1] = objSize;
        ctx->pairs.size = idx + 1;
    }

    ++depth;
    int numMembers = srcClass->getNumMembers();
    for (int i = 0; i < numMembers; ++i) {
        const Member* srcM = srcClass->getMember(i);
        const Member* dstM = dstClass->getMemberByName(srcM->name);
        if (!dstM) {
            continue;
        }
        const int* srcPtr = (const int*)(srcData + srcM->offset);
        unsigned char t = srcM->type;
        unsigned char st = srcM->subtype;
        if (dstM->type != t || dstM->subtype != st) {
            continue;
        }

        FixupTarget* ft = (FixupTarget*)ctx;
        switch (t) {
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        case 9: case 10: case 11: case 12: case 13: case 14: case 15:
        case 16: case 17: case 18: case 19: case 21: case 24: case 30:
            break;
        case 20: {
            int n = getMemberArraySize(srcM);
            int n2 = getMemberArraySize(dstM);
            if (n2 < n) n = n2;
            for (int j = 0; j < n; ++j) {
                int v = *(const int*)((const char*)srcPtr + j * srcPtrSize);
                if (v != 0) {
                    int off = j * dstPtrSize + dstM->offset;
                    if (dstM->subtype == 2) {
                        copyString(dstData + off);
                    } else {
                        int info = (srcM->subtype == 25) ? (int)dstM->getMemberClass() : 0;
                        ft->addFixup(dstData + off, v, info);
                    }
                }
            }
            break;
        }
        case 22: case 23: case 26: {
            int count = srcPtr[1];
            if (count == 0) break;
            if (st == 20) {
                int pos = stream->getWriter()->tell();
                ft->addReloc(dstData + dstM->offset, pos);
                int zero[2] = {0, 0};
                for (int j = 0; j < count; ++j) {
                    int info = (int)srcM->getMemberClass();
                    int elem = ((const int*)srcPtr[0])[j];
                    int outPos = stream->getWriter()->tell();
                    ft->addFixup((char*)outPos, elem, info);
                    stream->writeZeros(zero, dstPtrSize);
                }
            } else if (st == 29) {
                int pos = stream->getWriter()->tell();
                ft->addReloc(dstData + dstM->offset, pos);
                int zero[2] = {0, 0};
                int base = stream->getWriter()->tell();
                for (int j = 0; j < count; ++j) {
                    stream->writeZeros(zero, dstPtrSize);
                }
                for (int j = 0; j < count; ++j) {
                    if (((const int*)srcPtr[0])[j] != 0) {
                        copyString((char*)(base + j * dstPtrSize));
                    }
                }
            } else if (st == 25) {
                int base = stream->getWriter()->tell();
                ft->addReloc(dstData + dstM->offset, base);
                hkClass* sCls = srcM->getMemberClass();
                hkClass* dCls = dstM->getMemberClass();
                for (int j = 0; j < count; ++j) {
                    int sz = sCls->getSizeInBytes(stream, dCls);
                    sCls->preCopyObject((char*)srcPtr[0] + j * sz);
                }
                for (int j = 0; j < count; ++j) {
                    int dsz = dCls->getSizeInBytes(ctx, (void*)depth);
                    int ssz = sCls->getSizeInBytes(stream, dCls);
                    copyObject((const char*)srcPtr[0] + j * ssz, sCls, stream, dCls, (char*)(base + j * dsz), ctx, depth);
                }
            } else if (st == 28) {
                int base = stream->getWriter()->tell();
                ft->addReloc(dstData + dstM->offset, base);
                for (int j = 0; j < count; ++j) {
                    int z[4] = {0, 0, 0, 0};
                    stream->writeSwap(z, dstPtrSize, 2);
                }
                for (int j = 0; j < count; ++j) {
                    int off = j * dstPtrSize * 2;
                    const int* p = (const int*)srcPtr[0] + j * 2;
                    ft->addFixup((char*)(base + off), p[0], p[1]);
                    ft->addFixup((char*)(base + off + dstPtrSize), p[1], (int)&g_hkClassMeta);
                }
            } else {
                int pos = stream->getWriter()->tell();
                ft->addReloc(dstData + dstM->offset, pos);
                if (dstM->subtype == 30) {
                    copyCStringArray(stream, dstPtrSize);
                } else {
                    int tc = dstM->getTypeCode(srcPtr[0]);
                    writePlainArray(tc, count);
                }
            }
            break;
        }
        case 25: {
            hkClass* sCls = srcM->getMemberClass();
            hkClass* dCls = dstM->getMemberClass();
            int n = getMemberArraySize(srcM);
            int n2 = getMemberArraySize(dstM);
            if (n2 < n) n = n2;
            for (int j = 0; j < n; ++j) {
                int ssz = sCls->getSizeInBytes(stream, dCls);
                int dsz = dCls->getSizeInBytes(ctx, (void*)depth);
                copyObject((const char*)srcPtr + j * ssz, sCls, stream, dCls, dstData + dstM->offset + j * dsz, ctx, depth);
            }
            break;
        }
        case 27: {
            int clsPtr = srcPtr[0];
            if (clsPtr == 0) break;
            ft->addFixup(dstData + dstM->offset, clsPtr, (int)&g_hkClassMeta);
            int base = stream->getWriter()->tell();
            ft->addReloc(dstData + dstM->offset + dstPtrSize, base);
            hkClass* cls = (hkClass*)clsPtr;
            int cnt = srcPtr[2];
            char* elems = (char*)srcPtr[1];
            for (int j = 0; j < cnt; ++j) {
                int sz = cls->getSizeInBytes(stream, cls);
                cls->preCopyObject(elems + j * sz);
            }
            for (int j = 0; j < cnt; ++j) {
                int dsz = cls->getSizeInBytes(ctx, (void*)depth);
                int ssz = cls->getSizeInBytes(stream, cls);
                copyObject(elems + j * ssz, cls, stream, cls, (char*)(base + j * dsz), ctx, depth);
            }
            break;
        }
        case 28: {
            int n = getMemberArraySize(srcM);
            int n2 = getMemberArraySize(dstM);
            if (n2 < n) n = n2;
            for (int j = 0; j < n; ++j) {
                int p0 = *(const int*)((const char*)srcPtr + j * srcPtrSize * 2);
                int p1 = *(const int*)((const char*)srcPtr + (j * 2 + 1) * srcPtrSize);
                if (p0 != 0) {
                    ft->addFixup(dstData + dstM->offset + j * dstPtrSize * 2, p0, p1);
                }
                if (p1 != 0) {
                    ft->addFixup(dstData + dstM->offset + (j * 2 + 1) * dstPtrSize, p1, (int)&g_hkClassMeta);
                }
            }
            break;
        }
        case 29: {
            if (srcPtr[0] != 0) {
                copyString(dstData + dstM->offset);
            }
            break;
        }
        default: {
            char buf[512];
            hkErrStream es(buf, 512);
            es.write("Unknown class member found during write of data.");
            g_hkError->message(3, 0x641e3e05, buf, ".\\copier\\hkObjectCopier.cpp", 0x306);
            break;
        }
        }
        alignWriter(stream->getWriter());
    }
}
