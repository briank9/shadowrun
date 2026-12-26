// STATUS: MATCH
// FUNCTION: 0x009d1b70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stops and releases the sound buffer and the DirectSound object.
// NAME: Wwise::SinkDirectSound_Term

namespace Wwise {

struct IComObj {
    virtual int __stdcall QueryInterface();
    virtual int __stdcall AddRef();
    virtual int __stdcall Release();
    virtual int __stdcall v03();
    virtual int __stdcall v04();
    virtual int __stdcall v05();
    virtual int __stdcall v06();
    virtual int __stdcall v07();
    virtual int __stdcall v08();
    virtual int __stdcall v09();
    virtual int __stdcall v10();
    virtual int __stdcall v11();
    virtual int __stdcall v12();
    virtual int __stdcall v13();
    virtual int __stdcall v14();
    virtual int __stdcall v15();
    virtual int __stdcall v16();
    virtual int __stdcall v17();
    virtual int __stdcall Stop();
};

extern IComObj* g_pDS;

struct SoundOut {
    char pad[0x20];
    IComObj* pDSBuf;

    void Class_ReleaseTwoObjects();
};

void SoundOut::Class_ReleaseTwoObjects() {
    if (pDSBuf != 0) {
        pDSBuf->Stop();
        pDSBuf->Release();
        pDSBuf = 0;
    }
    if (g_pDS != 0) {
        g_pDS->Release();
        g_pDS = 0;
    }
}

}
