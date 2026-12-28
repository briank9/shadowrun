// STATUS: MATCH
// FUNCTION: 007c2980
// NAME: GammaRamp_ApplyAndSave
// SIZE: 111
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Rendering] When the brightness curve is out of date: sets it to normal the first time, then reads the present curve of the screen and keeps a copy of 512 bytes.

#include <string.h>

struct ISub7c {
    virtual void pad0();
};
struct Mgr7c {
    int pad0;
    void* obj;
};
extern Mgr7c* g_mgr_0127967c;

struct Obj7c2980 {
    char pad0;
    char m_dirty;
    char m_init;
    char pad3;
    unsigned int m_buf[0x80];
    void Init(float v);
    void Update();
};

void Obj7c2980::Update() {
    unsigned char scratch[0x600];
    if (m_dirty) {
        if (!m_init) {
            Init(1.0f);
        }
        typedef void (__stdcall *GetFn)(void*, int, void*);
        void* obj = g_mgr_0127967c->obj;
        (*(GetFn**)obj)[0x58 / 4](obj, 0, scratch);
        m_dirty = 0;
        memcpy(m_buf, scratch, 0x200);
    }
}
