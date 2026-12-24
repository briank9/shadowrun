// STATUS: MATCH
// DOES: [AI] Destroys the bot behaviour "shoot".
// NAME: sr::Bot_Fire::~Bot_Fire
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
struct Bot_Fire_Vec : Base {
    char pad_4[0x6c];
    Buf3 buf;
    virtual ~Bot_Fire_Vec() throw();
};


// FUNCTION: 0081c6e0 ??1Bot_Fire_Vec@@UAE@XZ
Bot_Fire_Vec::~Bot_Fire_Vec() throw() {}
