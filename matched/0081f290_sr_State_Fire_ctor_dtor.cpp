// STATUS: MATCH
extern void* g_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* h) throw();
struct Base { virtual ~Base() throw(); };
struct Buf3 {
    void* begin;
    void* end;
    void* cap;
    ~Buf3() throw() {
        if (begin != 0) {
            Mem_FreeOrRelease(begin, g_11e86d8);
        }
        begin = 0;
        end = 0;
        cap = 0;
    }
};
struct State_Fire_Vec : Base {
    char pad_4[0x44];
    Buf3 buf;
    virtual ~State_Fire_Vec() throw();
};


// FUNCTION: 0081f290 ??1State_Fire_Vec@@UAE@XZ
State_Fire_Vec::~State_Fire_Vec() throw() {}
