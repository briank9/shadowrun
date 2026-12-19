// STATUS: 17.4% EH frame and std::bad_alloc throw diff
// FUNCTION: 00bd2c90
// FLAGS: /O2 /Gy /EHsc
extern "C" {
    int __stdcall D3DXGetImageInfoFromFileA(const char* path, void* info);
    void* __cdecl Mem_AllocWithTlsHeap(unsigned int size, int heap);
    void __cdecl Mem_FreeOrRelease(void* ptr, int heap);
    long __stdcall InterlockedDecrement(long*);
    void __cdecl func_00bd1300(unsigned int, int, unsigned int, int);
}

extern int DAT_011e86d8;

struct BD2C_String {
    char* m_data;
    BD2C_String(const char* s);
    ~BD2C_String();
};

struct BD2C_Stream {
    char pad[0x24];
    BD2C_Stream(void* buf, unsigned int size, int flag);
    ~BD2C_Stream();
};

struct BD2C_File {
    char pad[0x30];
    BD2C_File();
    ~BD2C_File();
    void open(const char* path, unsigned int access, int share, int disp, unsigned int flags, int tmpl);
    void read(void* buf, unsigned int size);
    unsigned int getSize();
};

struct BD2C_Device {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void loadSurface(void* stream, unsigned int size, unsigned int w, unsigned int h, int d, unsigned int fmt, int usage, int pool, int filter, int mipFilter, unsigned int colorKey, void* outInfo);
    // placeholders to reach +0xd8 and +0xec
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual void vfA0(); virtual void vfA4(); virtual void vfA8(); virtual void vfAC();
    virtual void vfB0(); virtual void vfB4(); virtual void vfB8(); virtual void vfBC();
    virtual void vfC0(); virtual void vfC4(); virtual void vfC8(); virtual void vfCC();
    virtual void vfD0(); virtual void vfD4();
    virtual void releaseTex(void* p);
    virtual void vfDC(); virtual void vfE0(); virtual void vfE4(); virtual void vfE8();
    virtual void createTex(unsigned int w, unsigned int h, unsigned int d, int levels, int usage, unsigned int fmt, int pool, void** out);
};

extern BD2C_Device* DAT_0127967c;

int __cdecl LoadCubemapTexture(const char* path, unsigned int* info) {
    unsigned int localInfo[7];
    if (!info) info = localInfo;
    D3DXGetImageInfoFromFileA(path, info);
    if (info[4] == 0x14) {
        info[4] = 0x16;
    }
    BD2C_File file;
    BD2C_String str(path);
    file.open(str.m_data, 0x80000000u, 1, 3, 0x08000000u, 0);
    unsigned int sz = file.getSize();
    void* buf = Mem_AllocWithTlsHeap(sz, DAT_011e86d8);
    if (!buf) {
        throw 0;
    }
    file.read(buf, sz);
    BD2C_Stream stream(buf, sz, 0);
    void* s1 = 0;
    DAT_0127967c->loadSurface(&stream, info[0], info[1], 1, 0, info[4], 2, -1, -1, 0, 0, &s1);
    Mem_FreeOrRelease(buf, DAT_011e86d8);
    unsigned int w = info[1];
    unsigned int total = info[0];
    unsigned int d = total / w;
    unsigned int fmt = info[4];
    void* s2 = 0;
    DAT_0127967c->createTex(w, w, d, 1, 0, fmt, 2, &s2);
    info[0] = w;
    info[1] = w;
    info[2] = d;
    func_00bd1300((unsigned int)s2, 0, (unsigned int)s1, 0);
    DAT_0127967c->releaseTex(s1);
    return 0;
}
