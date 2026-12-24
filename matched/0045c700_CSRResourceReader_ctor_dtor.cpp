// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Files] Destroys a reader for menu files.
// NAME: CSRResourceReader::~CSRResourceReader

extern int CSRResourceReader_vftable[];
extern void* DAT_011e18b8;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct IStdObj {
    virtual void vf0();
    virtual void __stdcall vf1();
};

struct IThisObj {
    virtual void vf0(int a);
};

struct CSRResourceReader {
    void* vftable;          // +0
    char owns;              // +4
    char pad_5[7];
    IStdObj* field_0c;      // +0xc
    IThisObj* field_10;     // +0x10
    void* field_14;         // +0x14
    void ctor_dtor();
};

// FUNCTION: 0045c700
void CSRResourceReader::ctor_dtor()
{
    vftable = CSRResourceReader_vftable;
    field_0c->vf1();
    if (owns != 0) {
        if (field_10 != 0) {
            field_10->vf0(1);
        }
        if (field_14 != 0) {
            Mem_FreeOrRelease(field_14, DAT_011e18b8);
        }
    }
}
