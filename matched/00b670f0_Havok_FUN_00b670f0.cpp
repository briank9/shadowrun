// STATUS: 83.2% all 114 original bytes are reproduced; the rest is our stand-in tail for the body that the function table splits off at 00b67162
// FLAGS: /O2 /Gy /GS-
// hkConstraintChainUtil: find the constraint path between two bodies.
// The real function is 2190 bytes: 00b670f0..00b6797d. The function table splits it at 00b67162 (the target of the
// jne below; same 0x684 frame, no prologue of its own), so this file holds only the first 114 bytes and the rest of
// the body is stood in for by a call to FindPathBody (matched/00b67162_Havok_FUN_00b67162.cpp).
struct hkArrayBase { void* m_data; int m_size; int m_capacityAndFlags; };

struct hkErrStream {
    void* m_vtbl;
    short m_memSizeAndFlags;
    short m_referenceCount;
    void* m_writer;
    hkErrStream(char* buf, int size);   // 00a4aa60
    ~hkErrStream();                     // 00a4a860
    hkErrStream& operator<<(const char* s);
};

struct hkError {
    virtual ~hkError();
    virtual void vf04();
    virtual void message(int level, unsigned int id, const char* msg, const char* file, int line);
};

extern hkError* g_error;

inline void* operator new(unsigned int, void* p) { return p; }

// Slots of the 0x684 frame; the unnamed parts are the locals of the body at 00b67162.
struct Frame {
    char bodyLocals0[0x3c];
    union { char osMem[sizeof(hkErrStream)]; int osAlign; };
    char bodyLocals1[0x484 - 0x3c - sizeof(hkErrStream)];
    char buf[0x200];
};

// Stand-in for the rest of the body; it reads the arguments in place, so it gets their address.
int __cdecl FindPathBody(const hkArrayBase** args);

// FUNCTION: 00b670f0
int __cdecl hk_00b670f0(const hkArrayBase* edges, void* startBody, void* endBody, hkArrayBase* outNodes, hkArrayBase* outEdges) {
    Frame f;
    if (startBody == *(void* volatile*)&endBody) {
        new (f.osMem) hkErrStream(f.buf, 0x200);
        *(hkErrStream*)f.osMem << "Specify two different end bodies.";
        g_error->message(1, 0xabba3bb3, f.buf, "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintChainUtil.cpp", 0xfa);
        ((hkErrStream*)f.osMem)->~hkErrStream();
        return 1;
    }
    return FindPathBody(&edges);
}
