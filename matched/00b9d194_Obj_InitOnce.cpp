// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gets an edit field ready for text composed by an input method: deletes the selection, makes the brushes and keeps a copy of the text.
// NAME: XuiMultilineEdit_BeginComposition
void* __stdcall Mem_AllocWithFloatConst(int size);
void __stdcall SafeFree_Object(void* p);
int __stdcall Com_CreateObjectWithRef(void* clsid, void** out);
extern void* g_clsidA;
extern void* g_clsidB;

struct Rec {
    Rec* Obj_ZeroInitRecord();
    void Dtor_ReleaseFourBuffers();
};

struct Buf {
    int Buffer_CloneData(Rec* r);
};

struct Obj {
    int pad0;
    Buf buf;
    char pad8[0x98 - 8];
    int f98;
    int f9c;
    int fa0;
    char pada4[0xbc - 0xa4];
    int inited;
    Rec* rec;
    int fc4;
    int fc8;
    int fcc;
    char padd0[0xe8 - 0xd0];
    void* objA;
    void* objB;
    int Obj_CreateRecordAndLink();
    int InitOnce();
};

// FUNCTION: 00b9d194
int Obj::InitOnce()
{
    if (inited != 0)
        return 0;
    if (f9c != fa0)
        Obj_CreateRecordAndLink();
    if (objA == 0)
        Com_CreateObjectWithRef(g_clsidA, &objA);
    if (objB == 0)
        Com_CreateObjectWithRef(g_clsidB, &objB);
    void* m = Mem_AllocWithFloatConst(0x20);
    Rec* r;
    if (m != 0)
        r = ((Rec*)m)->Obj_ZeroInitRecord();
    else
        r = 0;
    rec = r;
    if (r == 0)
        return 0x8007000e;
    int hr = buf.Buffer_CloneData(r);
    if (hr < 0) {
        Rec* p = rec;
        if (p != 0) {
            p->Dtor_ReleaseFourBuffers();
            SafeFree_Object(p);
        }
        rec = 0;
        return hr;
    }
    fc8 = f98;
    inited = 1;
    fc4 = 0;
    fcc = 0;
    return 0;
}
